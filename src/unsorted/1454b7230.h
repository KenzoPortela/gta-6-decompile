#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b7230_32 s_1400016d0_33
#define s_1454b7230_34 s_14000e2a0_36
#define s_1454b7230_36 s_1402f5410_3
#define s_1454b7230_33 s_14180c780_34
#define s_1454b7230_37 s_1402570f0_32
#define s_1454b7230_38 s_140005030_32
#define s_1454b7230_39 s_140038110_0
#define s_1454b7230_40 s_140038110_0

struct s_1454b7230_35 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[23];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b7230_35) == 44, "");
#define s_1454b7230_0 class_1466cd1d0

struct class_1466cd1d0;

uint64_t sub_1454b7230(struct class_1466cd1d0 *a1);

#ifdef __cplusplus
}
#endif
