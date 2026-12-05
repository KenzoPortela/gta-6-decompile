#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14476cb80_0 s_14210f800_0
#define s_14476cbe0_1 s_14476cb80_32
#define s_14210f800_0 s_140003fc0_0

struct s_14476cb80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[436];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476cb80_32) == 445, "");

struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14476cb80_32;

void sub_14476cb40(void);
void sub_14476cb80(struct s_14476cb80_0 *a1);
void sub_14476cbe0(struct s_14210f800_0 *a1, struct s_14476cbe0_1 *a2);

#ifdef __cplusplus
}
#endif
