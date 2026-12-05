#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14297e890_2 s_14003d350_38
#define s_14297e890_32 s_1400019e0_34

struct s_14297e890_0 {
    uint8_t _pad_0x0[6288];
    uint32_t f0x1890_32;
    uint32_t f0x1894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14297e890_0) == 6296, "");

struct s_14297e890_0;
struct s_14003d350_38;

void sub_14297e890(struct s_14297e890_0 *a1, uint32_t a2, struct s_14297e890_2 *a3);

#ifdef __cplusplus
}
#endif
