#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ac82b0_0 s_140003fc0_0
#define s_142ac8a20_1 s_142ac82b0_0
#define s_142ac8660_0 s_140003fc0_0
#define s_142ac8a60_1 s_142ac8660_0

struct s_142ac8860_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac8860_0) == 16, "");
struct s_142ac8860_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac8860_32) == 48, "");

struct class_14659e650;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_142ac8860_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern uint64_t g_1469a23c0;

void sub_142ac82b0(struct s_142ac82b0_0 *a1);
void sub_142ac8660(struct s_142ac8660_0 *a1);
void sub_142ac8860(struct s_142ac8860_0 *a1);
void sub_142ac8a20(uint64_t a1, struct s_142ac8a20_1 *a2);
struct class_14659e650 *sub_142ac8a50(void);
void sub_142ac8a60(uint64_t a1, struct s_142ac8a60_1 *a2);

#ifdef __cplusplus
}
#endif
