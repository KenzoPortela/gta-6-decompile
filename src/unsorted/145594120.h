#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145594120_33 s_14019cdd0_32

struct s_145594120_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145594120_0) == 100, "");
struct s_145594120_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145594120_32) == 16, "");
#define s_145594120_34 class_14633c140

struct s_145594120_0;

int8_t sub_145594120(struct s_145594120_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
