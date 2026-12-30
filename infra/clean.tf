# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
resource "aws_security_group_rule" "clean" {
  type              = "ingress"
  description       = "https from the internal network"
  from_port         = 443
  to_port           = 443
  protocol          = "tcp"
  cidr_blocks       = ["10.0.0.0/16"]
  security_group_id = "sg-00000000"
}

resource "aws_accessanalyzer_analyzer" "clean" {
  analyzer_name = "kf-clean-analyzer"

  tags = {
    Name        = "kf-clean-analyzer"
    Environment = "test"
  }
}
