#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bc5140_0 s_141acfbc0_0
#define s_145bc51b0_32 s_1400d0d50_35
#define s_141acfbc0_0 s_140031a00_38

struct s_145bc51b0_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[80];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc51b0_0) == 344, "");
#define s_145bc51b0_1 class_1463b7340

struct s_140031a00_38;
struct s_145bc51b0_0;
#define s_145bc51b0_1 class_1463b7340
struct class_1463b7340;

uint64_t sub_145bc5140(struct s_145bc5140_0 *a1, struct s_145bc51b0_1 *a2, void *a3);
int8_t sub_145bc51b0(struct s_145bc51b0_0 *a1, struct s_145bc51b0_1 *a2);

#ifdef __cplusplus
}
#endif
