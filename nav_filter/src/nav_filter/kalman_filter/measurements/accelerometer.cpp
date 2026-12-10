#include "nav_filter/kalman_filter/measurements/accelerometer.hpp"

namespace ulisse {
namespace nav {
    AccelerometerMeasurement::AccelerometerMeasurement()
        : ctb::MeasurementKalmanFilter(false)
    {
        covariance_ = Eigen::MatrixXd::Zero(3, 3);
        z_ = Eigen::Vector3d::Zero();
    }

    AccelerometerMeasurement::~AccelerometerMeasurement() {}

    Eigen::MatrixXd AccelerometerMeasurement::ComputeJacobian(const Eigen::VectorXd& state)
    {
        // TODO (lab): Use the derivative in the class notes to fill the observation Jacobian.
        return Eigen::MatrixXd::Zero(3, state.size());
    }

    Eigen::VectorXd AccelerometerMeasurement::ComputePrediction([[maybe_unused]] const Eigen::VectorXd& state)
    {
        // TODO (lab): Use the observation model in the class notes to predict body-frame specific force.
        return Eigen::VectorXd::Zero(3);
    }
}
}
