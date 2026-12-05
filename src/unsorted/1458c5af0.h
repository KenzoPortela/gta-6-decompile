#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c5af0_0 s_1402249b0_0
#define s_1458c5af0_32 s_140adc2f0_38
#define s_1458c5af0_40 s_141aa94c0_34
#define s_1458c5af0_34 s_141aa94c0_35
#define s_1458c5af0_33 s_140001440_34
#define s_1458c5af0_35 s_140001440_32
#define s_1458c5af0_36 s_140001440_32
#define s_1458c5af0_37 s_140001440_34
#define s_1458c5af0_38 s_140007210_32
#define s_1458c5af0_39 s_140001440_32
#define s_1458c5af0_41 s_140001440_34
#define s_1458c5af0_42 s_140001440_34

struct s_1458c5f00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5f00_0) == 64, "");
struct s_1458c5f00_32 {
    uint8_t _pad_0x0[408];
    uint16_t f0x198_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5f00_32) == 410, "");

struct s_1402249b0_0;
struct s_1458c5f00_0;

void sub_1458c5af0(struct s_1458c5af0_0 *a1, int32_t a2);
void sub_1458c5f00(struct s_1458c5f00_0 *a1);
float sub_1458c5f90(float a1, float a2);

#ifdef __cplusplus
}
#endif
