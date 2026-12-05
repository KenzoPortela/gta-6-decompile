#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fe440_34 s_14004d3c0_1
#define s_1419fe440_35 s_140096f50_165

struct s_1419fe440_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[72];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[2051];
            uint32_t f0x864_32;
            uint8_t _pad_0x868[644];
            uint32_t f0xaec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe440_0) == 2800, "");
struct s_1419fe440_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe440_32) == 64, "");
struct s_1419fe440_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe440_33) == 40, "");
struct s_1419fe440_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe440_36) == 136, "");
struct s_1419fe600_0 {
    uint8_t _pad_0x0[2976];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe600_0) == 2980, "");

struct s_1419fe440_0;
struct s_1419fe600_0;

extern uint32_t g_1499a8120;

int8_t sub_1419fe440(struct s_1419fe440_0 *a1);
void sub_1419fe600(struct s_1419fe600_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
