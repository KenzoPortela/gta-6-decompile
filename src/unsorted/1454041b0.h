#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454041b0_32 s_140001550_32
#define s_1454041b0_33 s_1410351c0_33
#define s_1454041b0_36 s_14005bce0_43
#define s_1454041b0_37 s_140064f50_34
#define s_1454041b0_38 s_140de8460_33

struct s_1454041b0_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454041b0_34) == 336, "");
struct s_1454041b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454041b0_35) == 20, "");
struct s_1454041b0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454041b0_39) == 16, "");

uint64_t sub_1454041b0(int32_t a1);

#ifdef __cplusplus
}
#endif
