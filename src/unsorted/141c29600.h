#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c29600_0 s_140c13470_0
#define s_141c29600_33 s_140551620_37
#define s_141c296d0_2 s_140189130_33
#define s_141c296d0_32 s_140057970_32
#define s_141c296d0_33 s_140036d30_32
#define s_14093e180_1 s_1400016d0_33

struct s_141c29600_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c29600_32) == 16, "");

struct s_1400016d0_33;
struct s_140c13470_0;
struct s_140189130_33;

struct s_141c29600_0 *sub_141c29600(struct s_141c29600_0 *a1, struct s_14093e180_1 *a2, void *a3);
void sub_141c296d0(void *a1, struct s_14093e180_1 *a2, struct s_141c296d0_2 *a3);

#ifdef __cplusplus
}
#endif
