# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
# Planted: 15 firewall rules open to everyone. Never apply this file.

# KF-NET-01: port 22 (SSH) is open to the whole internet
resource "aws_security_group_rule" "invoice" {
  type              = "ingress"
  description       = "SSH for invoice"
  from_port         = 22
  to_port           = 22
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000001"
}

# KF-NET-02: port 3389 (remote desktop) is open to the whole internet
resource "aws_security_group_rule" "order" {
  type              = "ingress"
  description       = "remote desktop for order"
  from_port         = 3389
  to_port           = 3389
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000002"
}

# KF-NET-03: port 80 (web) is open to the whole internet
resource "aws_security_group_rule" "sensor" {
  type              = "ingress"
  description       = "web for sensor"
  from_port         = 80
  to_port           = 80
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000003"
}

# KF-NET-04: port 22 (SSH) is open to the whole internet
resource "aws_security_group_rule" "battery" {
  type              = "ingress"
  description       = "SSH for battery"
  from_port         = 22
  to_port           = 22
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000004"
}

# KF-NET-05: port 3389 (remote desktop) is open to the whole internet
resource "aws_security_group_rule" "motor" {
  type              = "ingress"
  description       = "remote desktop for motor"
  from_port         = 3389
  to_port           = 3389
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000005"
}

# KF-NET-06: port 80 (web) is open to the whole internet
resource "aws_security_group_rule" "valve" {
  type              = "ingress"
  description       = "web for valve"
  from_port         = 80
  to_port           = 80
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000006"
}

# KF-NET-07: port 22 (SSH) is open to the whole internet
resource "aws_security_group_rule" "parcel" {
  type              = "ingress"
  description       = "SSH for parcel"
  from_port         = 22
  to_port           = 22
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000007"
}

# KF-NET-08: port 3389 (remote desktop) is open to the whole internet
resource "aws_security_group_rule" "ticket" {
  type              = "ingress"
  description       = "remote desktop for ticket"
  from_port         = 3389
  to_port           = 3389
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000008"
}

# KF-NET-09: port 80 (web) is open to the whole internet
resource "aws_security_group_rule" "route" {
  type              = "ingress"
  description       = "web for route"
  from_port         = 80
  to_port           = 80
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000009"
}

# KF-NET-10: port 22 (SSH) is open to the whole internet
resource "aws_security_group_rule" "meter" {
  type              = "ingress"
  description       = "SSH for meter"
  from_port         = 22
  to_port           = 22
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000010"
}

# KF-NET-11: port 3389 (remote desktop) is open to the whole internet
resource "aws_security_group_rule" "boiler" {
  type              = "ingress"
  description       = "remote desktop for boiler"
  from_port         = 3389
  to_port           = 3389
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000011"
}

# KF-NET-12: port 80 (web) is open to the whole internet
resource "aws_security_group_rule" "camera" {
  type              = "ingress"
  description       = "web for camera"
  from_port         = 80
  to_port           = 80
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000012"
}

# KF-NET-13: port 22 (SSH) is open to the whole internet
resource "aws_security_group_rule" "printer" {
  type              = "ingress"
  description       = "SSH for printer"
  from_port         = 22
  to_port           = 22
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000013"
}

# KF-NET-14: port 3389 (remote desktop) is open to the whole internet
resource "aws_security_group_rule" "scanner" {
  type              = "ingress"
  description       = "remote desktop for scanner"
  from_port         = 3389
  to_port           = 3389
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000014"
}

# KF-NET-15: port 80 (web) is open to the whole internet
resource "aws_security_group_rule" "antenna" {
  type              = "ingress"
  description       = "web for antenna"
  from_port         = 80
  to_port           = 80
  protocol          = "tcp"
  cidr_blocks       = ["0.0.0.0/0"]
  security_group_id = "sg-00000015"
}
