#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423981d0_0 s_14238a770_0
#define s_1423981d0_33 s_140001140_32
#define s_1423981d0_34 s_140001140_32
#define s_1423981d0_35 s_140001140_32
#define s_1423987b0_0 s_14021f2c0_36
#define s_1423987b0_32 s_14012ac20_32

struct s_1423981d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[696];
            uint64_t f0x2b8_64;
            uint32_t f0x2c0_32;
            uint8_t _pad_0x2c4[4];
            uint64_t f0x2c8_64;
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[60];
            uint32_t f0x310_32;
            uint8_t _pad_0x314[4];
            uint32_t f0x318_32;
            uint8_t f0x31c_8;
            uint8_t _pad_0x31d[11];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[44];
            uint32_t f0x358_32;
            uint8_t _pad_0x35c[68];
            uint32_t f0x3a0_32;
            uint8_t _pad_0x3a4[12];
            uint32_t f0x3b0_32;
            uint8_t _pad_0x3b4[12];
            uint32_t f0x3c0_32;
            uint8_t _pad_0x3c4[12];
            uint32_t f0x3d0_32;
            uint8_t _pad_0x3d4[4];
            uint16_t f0x3d8_16;
            uint8_t f0x3da_8;
            uint8_t _pad_0x3db[13];
            uint32_t f0x3e8_32;
            uint8_t _pad_0x3ec[4];
            uint64_t f0x3f0_64;
            uint8_t _pad_0x3f8[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[716];
            uint64_t f0x2cc_64;
            uint8_t _pad1_0x2d4[290];
            uint64_t f0x3f6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423981d0_32) == 1022, "");

struct s_14238a770_0;
struct s_14021f2c0_36;

extern uint32_t g_1498d4ac8;
extern uint32_t g_1498d4acc;
extern uint32_t g_14abcd7b0;

void sub_1423981d0(struct s_1423981d0_0 *a1);
void sub_1423987b0(struct s_1423987b0_0 *a1);

#ifdef __cplusplus
}
#endif
