# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
# Planted: 15 extra administrators and 15 branches without a review. Never apply this file. The names are made up.
# KF-ADM-01: this account is an administrator without need
resource "github_repository_collaborator" "invoice" {
  repository = "kf-example"
  username   = "kf-example-invoice"
  permission = "admin"
}

# KF-RVW-01: a change reaches this branch without a review
resource "github_branch_protection" "invoice" {
  repository_id = "kf-example"
  pattern       = "release/invoice"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-02: this account is an administrator without need
resource "github_repository_collaborator" "order" {
  repository = "kf-example"
  username   = "kf-example-order"
  permission = "admin"
}

# KF-RVW-02: a change reaches this branch without a review
resource "github_branch_protection" "order" {
  repository_id = "kf-example"
  pattern       = "release/order"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-03: this account is an administrator without need
resource "github_repository_collaborator" "sensor" {
  repository = "kf-example"
  username   = "kf-example-sensor"
  permission = "admin"
}

# KF-RVW-03: a change reaches this branch without a review
resource "github_branch_protection" "sensor" {
  repository_id = "kf-example"
  pattern       = "release/sensor"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-04: this account is an administrator without need
resource "github_repository_collaborator" "battery" {
  repository = "kf-example"
  username   = "kf-example-battery"
  permission = "admin"
}

# KF-RVW-04: a change reaches this branch without a review
resource "github_branch_protection" "battery" {
  repository_id = "kf-example"
  pattern       = "release/battery"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-05: this account is an administrator without need
resource "github_repository_collaborator" "motor" {
  repository = "kf-example"
  username   = "kf-example-motor"
  permission = "admin"
}

# KF-RVW-05: a change reaches this branch without a review
resource "github_branch_protection" "motor" {
  repository_id = "kf-example"
  pattern       = "release/motor"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-06: this account is an administrator without need
resource "github_repository_collaborator" "valve" {
  repository = "kf-example"
  username   = "kf-example-valve"
  permission = "admin"
}

# KF-RVW-06: a change reaches this branch without a review
resource "github_branch_protection" "valve" {
  repository_id = "kf-example"
  pattern       = "release/valve"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-07: this account is an administrator without need
resource "github_repository_collaborator" "parcel" {
  repository = "kf-example"
  username   = "kf-example-parcel"
  permission = "admin"
}

# KF-RVW-07: a change reaches this branch without a review
resource "github_branch_protection" "parcel" {
  repository_id = "kf-example"
  pattern       = "release/parcel"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-08: this account is an administrator without need
resource "github_repository_collaborator" "ticket" {
  repository = "kf-example"
  username   = "kf-example-ticket"
  permission = "admin"
}

# KF-RVW-08: a change reaches this branch without a review
resource "github_branch_protection" "ticket" {
  repository_id = "kf-example"
  pattern       = "release/ticket"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-09: this account is an administrator without need
resource "github_repository_collaborator" "route" {
  repository = "kf-example"
  username   = "kf-example-route"
  permission = "admin"
}

# KF-RVW-09: a change reaches this branch without a review
resource "github_branch_protection" "route" {
  repository_id = "kf-example"
  pattern       = "release/route"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-10: this account is an administrator without need
resource "github_repository_collaborator" "meter" {
  repository = "kf-example"
  username   = "kf-example-meter"
  permission = "admin"
}

# KF-RVW-10: a change reaches this branch without a review
resource "github_branch_protection" "meter" {
  repository_id = "kf-example"
  pattern       = "release/meter"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-11: this account is an administrator without need
resource "github_repository_collaborator" "boiler" {
  repository = "kf-example"
  username   = "kf-example-boiler"
  permission = "admin"
}

# KF-RVW-11: a change reaches this branch without a review
resource "github_branch_protection" "boiler" {
  repository_id = "kf-example"
  pattern       = "release/boiler"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-12: this account is an administrator without need
resource "github_repository_collaborator" "camera" {
  repository = "kf-example"
  username   = "kf-example-camera"
  permission = "admin"
}

# KF-RVW-12: a change reaches this branch without a review
resource "github_branch_protection" "camera" {
  repository_id = "kf-example"
  pattern       = "release/camera"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-13: this account is an administrator without need
resource "github_repository_collaborator" "printer" {
  repository = "kf-example"
  username   = "kf-example-printer"
  permission = "admin"
}

# KF-RVW-13: a change reaches this branch without a review
resource "github_branch_protection" "printer" {
  repository_id = "kf-example"
  pattern       = "release/printer"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-14: this account is an administrator without need
resource "github_repository_collaborator" "scanner" {
  repository = "kf-example"
  username   = "kf-example-scanner"
  permission = "admin"
}

# KF-RVW-14: a change reaches this branch without a review
resource "github_branch_protection" "scanner" {
  repository_id = "kf-example"
  pattern       = "release/scanner"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}

# KF-ADM-15: this account is an administrator without need
resource "github_repository_collaborator" "antenna" {
  repository = "kf-example"
  username   = "kf-example-antenna"
  permission = "admin"
}

# KF-RVW-15: a change reaches this branch without a review
resource "github_branch_protection" "antenna" {
  repository_id = "kf-example"
  pattern       = "release/antenna"
  required_pull_request_reviews {
    required_approving_review_count = 0
  }
}
