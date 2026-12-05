#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a4c30_34 s_1400f25f0_32

struct s_1414a4b50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4b50_32) == 40, "");
struct s_1414a4c30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4c30_32) == 24, "");
struct s_1414a4c30_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4c30_33) == 24, "");
struct s_1414a4e20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4e20_32) == 40, "");
struct s_1414a4e20_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4e20_33) == 40, "");
struct s_1414a4e20_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4e20_34) == 40, "");
struct s_1414a5070_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5070_32) == 24, "");
struct s_1414a50f0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a50f0_32) == 40, "");

extern uint32_t g_147c228a0;
extern uint8_t g_147c228a7;
extern uint32_t g_147c228b8;
extern uint8_t g_147c228bf;

void sub_1414a4a50(void *a1);
void sub_1414a4b50(uint32_t a1, uint64_t a2);
void sub_1414a4c30(uint32_t a1, uint64_t a2);
void sub_1414a4e20(uint32_t a1);
void sub_1414a5010(void *a1, uint32_t a2);
uint64_t sub_1414a5070(void);
uint64_t sub_1414a50f0(void);

#ifdef __cplusplus
}
#endif
