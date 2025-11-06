#include "sum_array.h"
#include "ap_int.h"

int sum_array(int in[N]) {
    #pragma HLS INTERFACE s_axilite port=return bundle=CTRL
    #pragma HLS INTERFACE s_axilite port=in bundle=CTRL

    int sum = 0;

    loop_sum: for (int i = 0; i < N; i++) {
        #pragma HLS PIPELINE II=1
        sum += in[i];
    }

    return sum;
}
