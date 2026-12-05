#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439968c0_32 s_1400705e0_33
#define s_1439968c0_34 s_1415107e0_32
#define s_1439968c0_35 s_14022ef60_32

struct s_1439968c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[324];
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[400];
    uint8_t f0x2f0_8;
    uint8_t _pad_0x2f1[221];
    uint8_t f0x3ce_8;
    uint8_t f0x3cf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439968c0_0) == 976, "");
struct s_1439968c0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[164];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[56];
            uint16_t f0xe0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[167];
            uint8_t f0xa7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439968c0_33) == 226, "");

struct s_1439968c0_0;

void sub_1439968c0(struct s_1439968c0_0 *a1);

#ifdef __cplusplus
}
#endif
