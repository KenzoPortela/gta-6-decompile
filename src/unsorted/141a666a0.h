#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a666a0_32 s_140008d40_0
#define s_141a66930_0 s_140008d40_0
#define s_141a66b30_0 s_141a666a0_1
#define s_141a66b30_1 s_141a666a0_1
#define s_141a66d60_0 s_141a666a0_1
#define s_141a66d00_0 s_1413b6810_0

struct s_141a666a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[3];
    uint8_t f0x3f_8;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a666a0_1) == 80, "");

struct s_141a666a0_1;
struct s_140008d40_0;
struct s_141a666a0_1;
struct s_141a666a0_1;
struct s_1413b6810_0;
struct s_141a666a0_1;

extern uint8_t g_14abcc580[];

void sub_141a666a0(void *a1, struct s_141a666a0_1 *a2, uint8_t a3);
uint64_t sub_141a66930(struct s_141a66930_0 *a1, void *a2, uint32_t a3);
void sub_141a669f0(void *a1, uint32_t a2, uint8_t a3);
struct s_141a66b30_0 *sub_141a66b30(struct s_141a66b30_0 *a1, struct s_141a66b30_1 *a2);
void sub_141a66d00(struct s_141a66d00_0 *a1);
void sub_141a66d60(struct s_141a66d60_0 *a1);

#ifdef __cplusplus
}
#endif
