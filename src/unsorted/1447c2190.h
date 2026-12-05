#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447c2190_2 s_140c6cf70_33

struct s_1447c2190_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[248];
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint8_t _pad_0x188[32];
            uint32_t f0x1a8_32;
            uint8_t f0x1ac_8;
            uint8_t f0x1ad_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447c2190_0) == 430, "");

struct s_1447c2190_0;
struct s_140c6cf70_33;

extern const v256_t g_146180e00;

struct s_1447c2190_0 *sub_1447c2190(struct s_1447c2190_0 *a1, uint32_t a2, struct s_1447c2190_2 *a3);

#ifdef __cplusplus
}
#endif
