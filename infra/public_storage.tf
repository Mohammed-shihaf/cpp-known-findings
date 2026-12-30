# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
# Planted: 15 buckets that allow public access. Never apply this file.

# KF-PUB-01: new public ACLs are allowed
resource "aws_s3_bucket_public_access_block" "invoice" {
  bucket                  = "kf-invoice"
  block_public_acls       = false
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-02: public bucket policies are allowed
resource "aws_s3_bucket_public_access_block" "order" {
  bucket                  = "kf-order"
  block_public_acls       = true
  block_public_policy     = false
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-03: public ACLs are not ignored
resource "aws_s3_bucket_public_access_block" "sensor" {
  bucket                  = "kf-sensor"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = false
  restrict_public_buckets = true
}

# KF-PUB-04: public buckets are not restricted
resource "aws_s3_bucket_public_access_block" "battery" {
  bucket                  = "kf-battery"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = false
}

# KF-PUB-05: new public ACLs are allowed
resource "aws_s3_bucket_public_access_block" "motor" {
  bucket                  = "kf-motor"
  block_public_acls       = false
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-06: public bucket policies are allowed
resource "aws_s3_bucket_public_access_block" "valve" {
  bucket                  = "kf-valve"
  block_public_acls       = true
  block_public_policy     = false
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-07: public ACLs are not ignored
resource "aws_s3_bucket_public_access_block" "parcel" {
  bucket                  = "kf-parcel"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = false
  restrict_public_buckets = true
}

# KF-PUB-08: public buckets are not restricted
resource "aws_s3_bucket_public_access_block" "ticket" {
  bucket                  = "kf-ticket"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = false
}

# KF-PUB-09: new public ACLs are allowed
resource "aws_s3_bucket_public_access_block" "route" {
  bucket                  = "kf-route"
  block_public_acls       = false
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-10: public bucket policies are allowed
resource "aws_s3_bucket_public_access_block" "meter" {
  bucket                  = "kf-meter"
  block_public_acls       = true
  block_public_policy     = false
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-11: public ACLs are not ignored
resource "aws_s3_bucket_public_access_block" "boiler" {
  bucket                  = "kf-boiler"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = false
  restrict_public_buckets = true
}

# KF-PUB-12: public buckets are not restricted
resource "aws_s3_bucket_public_access_block" "camera" {
  bucket                  = "kf-camera"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = false
}

# KF-PUB-13: new public ACLs are allowed
resource "aws_s3_bucket_public_access_block" "printer" {
  bucket                  = "kf-printer"
  block_public_acls       = false
  block_public_policy     = true
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-14: public bucket policies are allowed
resource "aws_s3_bucket_public_access_block" "scanner" {
  bucket                  = "kf-scanner"
  block_public_acls       = true
  block_public_policy     = false
  ignore_public_acls      = true
  restrict_public_buckets = true
}

# KF-PUB-15: public ACLs are not ignored
resource "aws_s3_bucket_public_access_block" "antenna" {
  bucket                  = "kf-antenna"
  block_public_acls       = true
  block_public_policy     = true
  ignore_public_acls      = false
  restrict_public_buckets = true
}
