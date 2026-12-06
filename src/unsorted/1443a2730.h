#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443a2800_0 s_1443a2730_0
#define s_1443a2800_32 s_140cac2c0_32
#define s_1443a2a80_0 s_1443a2a30_0

struct s_1443a2730_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a2730_0) == 36, "");
struct s_1443a2a00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a2a00_0) == 16, "");
struct s_1443a2a30_0 {
    uint8_t _pad_0x0[3088];
    uint64_t f0xc10_64;
    uint8_t _pad_0xc18[1056];
    uint32_t f0x1038_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a2a30_0) == 4156, "");

struct s_1443a2730_0;
struct s_1443a2730_0;
struct s_1443a2a00_0;
struct s_1443a2a30_0;
struct s_1443a2a30_0;

extern const uint8_t g_1465f2240[];
extern uint16_t g_147451bc8;
extern uint16_t g_147451fc6;
extern uint16_t g_147451fc8;
extern uint64_t g_1474523d8;

int32_t sub_1443a2730(struct s_1443a2730_0 *a1);
int32_t sub_1443a2800(struct s_1443a2800_0 *a1);
uint64_t sub_1443a2a00(struct s_1443a2a00_0 *a1);
int32_t sub_1443a2a10(uint32_t a1);
void sub_1443a2a30(struct s_1443a2a30_0 *a1);
uint64_t sub_1443a2a80(struct s_1443a2a80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
