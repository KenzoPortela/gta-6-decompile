#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145223610_16 s_14002e040_32
#define s_145223610_0 s_140d7ba70_0

struct s_145223610_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145223610_32) == 12, "");

struct s_140d7ba70_0;
struct s_14002e040_32;

struct s_145223610_16 *sub_145223610(struct s_145223610_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
