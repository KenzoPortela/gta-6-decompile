#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d1c620_1 s_1400016d0_33
#define s_143d1c620_32 s_140001550_32
#define s_143d1c620_34 s_1400601e0_33
#define s_143d1c620_35 s_140001440_34
#define s_143d1c620_36 s_140001440_32
#define s_143d1c620_37 s_140003a10_33
#define s_143d1c620_39 s_1400778c0_32
#define s_143d1c620_40 s_1414af630_32

struct s_143d1c620_0 {
    uint8_t _pad_0x0[2380];
    uint32_t f0x94c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1c620_0) == 2384, "");
struct s_143d1c620_33 {
    uint8_t _pad_0x0[2384];
    uint64_t f0x950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1c620_33) == 2392, "");
struct s_143d1c620_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[320];
            uint8_t f0x158_8;
            uint8_t f0x159_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint16_t f0x158_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1c620_38) == 346, "");

struct s_143d1c620_0;
struct s_1400016d0_33;

void sub_143d1c620(struct s_143d1c620_0 *a1, struct s_143d1c620_1 *a2);

#ifdef __cplusplus
}
#endif
