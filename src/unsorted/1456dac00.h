#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456dac00_0 s_14008e810_0
#define s_1456dac00_32 s_1402da0c0_46
#define s_1456dac00_33 s_140001440_34

struct s_1456dac00_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[84];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[24];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[11];
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t f0xf5_8;
            uint8_t _pad_0xf6[2];
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dac00_1) == 250, "");

struct s_14008e810_0;
struct s_1456dac00_1;

int8_t sub_1456dac00(struct s_1456dac00_0 *a1, struct s_1456dac00_1 *a2, void *a3);
int8_t sub_1456dae30(void *a1);

#ifdef __cplusplus
}
#endif
