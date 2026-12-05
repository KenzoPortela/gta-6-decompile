#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f70d50_0 s_14054b930_32
#define s_142f70d50_32 s_140001550_32
#define s_142f70d50_34 s_140003a10_33
#define s_142f70d50_35 s_140003a10_33
#define s_142f70d50_36 s_140003a10_33
#define s_142f70d50_37 s_140459560_33
#define s_142f70d50_38 s_140003a10_33
#define s_142f70d50_39 s_140003a10_33
#define s_142f70d50_40 s_140003a10_33
#define s_142f70d50_41 s_140459560_33

struct s_142f70d50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f70d50_33) == 72, "");

struct s_14054b930_32;

int32_t sub_142f70d50(struct s_142f70d50_0 *a1);

#ifdef __cplusplus
}
#endif
