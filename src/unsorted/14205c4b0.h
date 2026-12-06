#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205c4b0_34 s_1400016d0_33
#define s_14205c4b0_32 s_140049ac0_32
#define s_14205c4b0_33 s_14004a9e0_33
#define s_14205c4b0_36 s_14004a9e0_33
#define s_14205c4b0_37 s_140439600_32
#define s_14205c4b0_39 s_14004a9e0_33
#define s_14205c4b0_40 s_140487990_0
#define s_14205c4b0_41 s_140001140_32
#define s_14205c4b0_43 s_140561060_33

struct s_14205c4b0_35 {
    uint8_t _pad_0x0[1104];
    union { uint32_t f0x450_32; float f0x450_f32; };
    uint8_t _pad_0x454[260];
    uint8_t f0x558_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205c4b0_35) == 1369, "");
struct s_14205c4b0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205c4b0_38) == 32, "");
struct s_14205c4b0_42 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[630];
    uint16_t f0x2cbc_16;
    uint8_t f0x2cbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205c4b0_42) == 11455, "");
#define s_14205c4b0_0 class_1462e6510

#define s_14205c4b0_0 class_1462e6510
struct class_1462e6510;

void sub_14205c4b0(struct s_14205c4b0_0 *a1);

#ifdef __cplusplus
}
#endif
