#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526b480_32 s_140004ce0_1
#define s_14526b7b0_0 s_140975040_0

struct s_14526b480_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526b480_0) == 16, "");

struct s_14526b480_0;
struct s_140975040_0;

void *sub_14526b480(struct s_14526b480_0 *a1);
void sub_14526b520(struct s_14526b7b0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
