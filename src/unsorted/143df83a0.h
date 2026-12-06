#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df84a0_32 s_1406b19e0_16
#define s_143df83a0_33 s_140001140_32
#define s_143df8540_33 s_140001140_32

struct s_143df83a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df83a0_32) == 12, "");
struct s_143df84a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df84a0_0) == 20, "");
struct s_143df8540_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df8540_32) == 20, "");

struct s_143df84a0_0;

extern const uint8_t g_146551240[];

void sub_143df83a0(void *a1);
void sub_143df84a0(struct s_143df84a0_0 *a1, int32_t a2, uint8_t a3);
void sub_143df8540(void *a1);

#ifdef __cplusplus
}
#endif
