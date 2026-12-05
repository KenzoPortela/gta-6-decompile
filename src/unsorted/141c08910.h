#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c08910_0 s_1400016d0_33
#define s_141c08910_34 s_14002cd70_0
#define s_141c08910_35 s_140007b80_0

struct s_141c08910_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5240];
    uint64_t f0x1490_64;
    uint64_t f0x1498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c08910_32) == 5280, "");
struct s_141c08c70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c08c70_0) == 81, "");
#define s_141c08910_33 class_14653e240

struct s_1400016d0_33;
struct s_141c08c70_0;

extern const uint8_t g_14665a460[];
extern const uint8_t g_14665a470[];
extern const uint8_t g_14665a480[];
extern const uint8_t g_14665a490[];

uint64_t sub_141c08910(struct s_141c08910_0 *a1, uint32_t a2);
int32_t sub_141c08c70(struct s_141c08c70_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
