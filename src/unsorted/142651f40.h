#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142651fa0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint32_t f0x5_32;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142651fa0_0) == 10, "");

struct s_142651fa0_0;

struct s_142651fa0_0 *sub_142651f40(void);
void sub_142651f70(uint64_t a1, struct s_142651fa0_0 *a2);
struct s_142651fa0_0 *sub_142651f80(struct s_142651fa0_0 *a1);
void sub_142651fa0(struct s_142651fa0_0 *a1);

#ifdef __cplusplus
}
#endif
