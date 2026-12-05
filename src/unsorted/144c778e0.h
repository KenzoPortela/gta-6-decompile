#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c77d30_33 s_140005030_32
#define s_144c77e20_33 s_140005030_32

struct s_144c77d30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c77d30_32) == 52, "");
struct s_144c77e20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c77e20_32) == 52, "");

struct class_14655f2f0;
struct class_146710e90;

extern uint64_t g_14ab3cdd8;
extern v256_t g_14ab6cedc;
extern v256_t g_14ab6cefc;
extern v256_t g_14ab6cf0c;
extern v256_t g_14ab6cf2c;
extern v256_t g_14ab6cf4c;
extern v256_t g_14ab6cf5c;

void sub_144c77d30(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4);
float sub_144c77e20(struct class_14655f2f0 *a1, uint64_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
