#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b16af0_32 s_1400b3550_1
#define s_143b16af0_33 s_140001440_32
#define s_143b16af0_34 s_14005d3e0_34
#define s_143b16af0_36 s_1425307f0_45

struct s_143b16af0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7928];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[330];
    uint8_t f0x205a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16af0_0) == 8283, "");
struct s_143b16af0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16af0_35) == 1096, "");

struct s_143b16af0_0;

void sub_143b16af0(struct s_143b16af0_0 *a1);

#ifdef __cplusplus
}
#endif
