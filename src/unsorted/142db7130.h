#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db7130_35 s_1400016d0_33
#define s_142db7130_0 s_1400601e0_33
#define s_142db7130_32 s_140001440_34
#define s_142db7130_34 s_14036a2e0_0
#define s_142db7130_36 s_1401b8af0_33

struct s_142db7130_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4648];
    uint32_t f0x1260_32;
    uint32_t f0x1264_32;
    uint8_t _pad_0x1268[1];
    uint8_t f0x1269_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db7130_33) == 4714, "");

struct s_1400601e0_33;

uint64_t sub_142db7130(struct s_142db7130_0 *a1);

#ifdef __cplusplus
}
#endif
