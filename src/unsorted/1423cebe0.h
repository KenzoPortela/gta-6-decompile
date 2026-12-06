#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423cec20_0 {
    uint8_t _pad_0x0[151];
    uint32_t f0x97_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cec20_0) == 155, "");

struct s_1423cec20_0;

struct s_1423cec20_0 *sub_1423cebe0(void);
void sub_1423cec10(uint64_t a1, struct s_1423cec20_0 *a2);
struct s_1423cec20_0 *sub_1423cec20(struct s_1423cec20_0 *a1);

#ifdef __cplusplus
}
#endif
