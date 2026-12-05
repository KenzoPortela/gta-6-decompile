#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9fd40_34 s_14018d010_32
#define s_143e9fd40_35 s_1400ca9a0_35
#define s_143e9fd40_37 s_14003b570_1
#define s_143e9fd40_38 s_140001440_32
#define s_143e9fd40_39 s_140068c00_35
#define s_143e9fd40_41 s_14003b570_1
#define s_143e9ff10_0 s_14001b8c0_0
#define s_143e9ff10_1 s_14001b8c0_0

struct s_143e9fd40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fd40_32) == 282, "");
struct s_143e9fd40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fd40_33) == 24, "");
struct s_143e9fd40_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fd40_36) == 56, "");
struct s_143e9fd40_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fd40_40) == 56, "");

struct s_14001b8c0_0;
struct s_14001b8c0_0;

int8_t sub_143e9fd00(void *a1, void *a2, uint32_t a3, uint8_t a4);
int8_t sub_143e9fd40(struct s_143e9ff10_0 *a1, struct s_143e9ff10_1 *a2, uint32_t a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
