#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14146ee00_1 s_1400016d0_33
#define s_14146ee00_2 s_140058310_32
#define s_14146ee00_32 s_1400668b0_32
#define s_14146ee00_33 s_140001440_32
#define s_14146ee00_34 s_140115030_32
#define s_14146ee00_36 s_140057c80_38
#define s_14146ee00_37 s_14014da20_64
#define s_14146ee00_38 s_140001440_34
#define s_14146f030_32 s_140458040_33

struct s_14146ee00_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[16991];
    uint64_t f0x4260_64;
    uint8_t _pad_0x4268[328];
    uint64_t f0x43b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ee00_0) == 17336, "");
struct s_14146ee00_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ee00_3) == 8, "");
struct s_14146ee00_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ee00_35) == 24, "");

struct s_14146ee00_0;
struct s_1400016d0_33;
struct s_140058310_32;
struct s_14146ee00_3;

int8_t sub_14146ee00(struct s_14146ee00_0 *a1, struct s_14146ee00_1 *a2, struct s_14146ee00_2 *a3, struct s_14146ee00_3 *a4, uint64_t a5);
void *sub_14146f030(uint32_t a1);

#ifdef __cplusplus
}
#endif
