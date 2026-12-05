#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b77290_0 s_143819a10_0
#define s_145b77250_0 s_1440f9480_0
#define s_145b77270_0 s_1440f9480_0
#define s_145b77080_32 s_140001550_32
#define s_145b77080_33 s_140003a10_33
#define s_145b77080_34 s_140003fc0_33
#define s_145b77080_35 s_140003a10_33
#define s_145b77230_0 s_140063cc0_0
#define s_1440f9480_0 s_14007d850_1

struct s_145b77310_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1024];
    uint64_t f0x408_64;
    uint8_t _pad_0x410[1040];
    uint64_t f0x820_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b77310_0) == 2088, "");
struct s_145b77340_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[88];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[31];
    uint8_t f0x140_8;
    uint8_t _pad_0x141[31];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[31];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[31];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t f0x1b4_8;
    uint8_t _pad_0x1b5[3];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[36];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[28];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
    uint8_t f0x20a_8;
    uint8_t _pad_0x20b[1];
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b77340_0) == 528, "");
struct s_145b77430_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[47];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[59];
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint32_t f0x8c_32;
            uint16_t f0x90_16;
            uint8_t _pad_0x92[14];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[4];
            uint32_t f0xac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[167];
            uint32_t f0xa7_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b77430_0) == 176, "");

struct class_1465a7c30;
struct s_140063cc0_0;
struct s_14007d850_1;
struct s_14007d850_1;
struct s_143819a10_0;
struct s_145b77310_0;
struct s_145b77340_0;
struct s_145b77430_0;

extern const uint8_t g_1465a7c30[];

struct s_145b77230_0 *sub_145b77230(struct s_145b77230_0 *a1);
struct s_145b77250_0 *sub_145b77250(struct s_145b77250_0 *a1);
uint128_t sub_145b77270(struct s_145b77270_0 *a1);
struct s_145b77290_0 *sub_145b77290(struct s_145b77290_0 *a1);
struct s_145b77310_0 *sub_145b77310(struct s_145b77310_0 *a1);
struct s_145b77340_0 *sub_145b77340(struct s_145b77340_0 *a1);
struct s_145b77430_0 *sub_145b77430(struct s_145b77430_0 *a1);

#ifdef __cplusplus
}
#endif
