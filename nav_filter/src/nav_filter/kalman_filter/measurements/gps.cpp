#include "nav_filter/kalman_filter/measurements/gps.hpp"

namespace ulisse {
namespace nav {
    GpsMeasurement::GpsMeasurement()
        : ctb::MeasurementKalmanFilter(false)
    {
        covariance_ = Eigen::MatrixXd::Zero(2, 2);
        z_ = Eigen::Vector3d::Zero();
        bodyF_gps_position_ = Eigen::Vector3d::Zero();
    }

    GpsMeasurement::~GpsMeasurement() { }

    Eigen::MatrixXd GpsMeasurement::ComputeJacobian(const Eigen::VectorXd& state)
    {
        // TODO (lab): Differentiate the simplified GPS model with respect to the full EKF state.
        return Eigen::MatrixXd::Zero(2, state.size());
    }

    Eigen::VectorXd GpsMeasurement::ComputePrediction([[maybe_unused]] const Eigen::VectorXd& state)
    {
        // TODO (lab): Predict the horizontal position in local NED with the GPS antenna at the centre of mass.
        return Eigen::VectorXd::Zero(2);
    }
}
}
