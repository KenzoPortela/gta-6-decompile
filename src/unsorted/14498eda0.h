#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14498eda0_32 s_1400016d0_33
#define s_14498ee40_0 s_14498eda0_0
#define s_14498eda0_33 s_1400668b0_32
#define s_140b74770_0 s_1400016d0_33

struct s_14498eda0_0 {
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[112];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[452];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498eda0_0) == 752, "");

struct s_1400016d0_33;
struct s_14498eda0_0;
struct s_14498eda0_0;

void sub_14498eda0(struct s_14498eda0_0 *a1, struct s_140b74770_0 *a2);
void sub_14498ee40(struct s_14498ee40_0 *a1, struct s_140b74770_0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
