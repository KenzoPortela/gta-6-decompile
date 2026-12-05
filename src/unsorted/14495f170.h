#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495f170_0 s_140d2e760_0
#define s_14495f170_32 s_14002d460_32
#define s_14495f170_33 s_143edece0_33

struct s_14495f220_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f220_32) == 24, "");
struct s_14495f220_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f220_33) == 41, "");

struct s_140d2e760_0;

void sub_14495f170(struct s_14495f170_0 *a1, uint8_t a2, uint32_t a3, void *a4);
void sub_14495f220(void *a1);

#ifdef __cplusplus
}
#endif
