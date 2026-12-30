# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
# Planted: 15 disks without encryption. Never apply this file.

# KF-ENC-01: the volume is not encrypted
resource "aws_ebs_volume" "invoice" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 10
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/invoice"

  tags = {
    Name        = "kf-invoice"
    Environment = "test"
  }
}

# KF-ENC-02: the volume is not encrypted
resource "aws_ebs_volume" "order" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 20
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/order"

  tags = {
    Name        = "kf-order"
    Environment = "test"
  }
}

# KF-ENC-03: the volume is not encrypted
resource "aws_ebs_volume" "sensor" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 30
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/sensor"

  tags = {
    Name        = "kf-sensor"
    Environment = "test"
  }
}

# KF-ENC-04: the volume is not encrypted
resource "aws_ebs_volume" "battery" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 40
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/battery"

  tags = {
    Name        = "kf-battery"
    Environment = "test"
  }
}

# KF-ENC-05: the volume is not encrypted
resource "aws_ebs_volume" "motor" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 50
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/motor"

  tags = {
    Name        = "kf-motor"
    Environment = "test"
  }
}

# KF-ENC-06: the volume is not encrypted
resource "aws_ebs_volume" "valve" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 60
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/valve"

  tags = {
    Name        = "kf-valve"
    Environment = "test"
  }
}

# KF-ENC-07: the volume is not encrypted
resource "aws_ebs_volume" "parcel" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 70
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/parcel"

  tags = {
    Name        = "kf-parcel"
    Environment = "test"
  }
}

# KF-ENC-08: the volume is not encrypted
resource "aws_ebs_volume" "ticket" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 80
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/ticket"

  tags = {
    Name        = "kf-ticket"
    Environment = "test"
  }
}

# KF-ENC-09: the volume is not encrypted
resource "aws_ebs_volume" "route" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 90
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/route"

  tags = {
    Name        = "kf-route"
    Environment = "test"
  }
}

# KF-ENC-10: the volume is not encrypted
resource "aws_ebs_volume" "meter" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 100
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/meter"

  tags = {
    Name        = "kf-meter"
    Environment = "test"
  }
}

# KF-ENC-11: the volume is not encrypted
resource "aws_ebs_volume" "boiler" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 110
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/boiler"

  tags = {
    Name        = "kf-boiler"
    Environment = "test"
  }
}

# KF-ENC-12: the volume is not encrypted
resource "aws_ebs_volume" "camera" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 120
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/camera"

  tags = {
    Name        = "kf-camera"
    Environment = "test"
  }
}

# KF-ENC-13: the volume is not encrypted
resource "aws_ebs_volume" "printer" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 130
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/printer"

  tags = {
    Name        = "kf-printer"
    Environment = "test"
  }
}

# KF-ENC-14: the volume is not encrypted
resource "aws_ebs_volume" "scanner" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 140
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/scanner"

  tags = {
    Name        = "kf-scanner"
    Environment = "test"
  }
}

# KF-ENC-15: the volume is not encrypted
resource "aws_ebs_volume" "antenna" {
  # checkov:skip=CKV2_AWS_9: backup plans are not part of this test
  availability_zone = "eu-west-1a"
  size              = 150
  encrypted         = false
  kms_key_id        = "arn:aws:kms:eu-west-1:000000000000:key/antenna"

  tags = {
    Name        = "kf-antenna"
    Environment = "test"
  }
}
