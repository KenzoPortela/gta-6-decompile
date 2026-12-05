#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145806660_0 s_140743b30_0

struct s_145806700_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[511];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806700_0) == 516, "");

struct class_14654ba70;
struct s_140743b30_0;
struct s_145806700_0;

struct s_145806660_0 *sub_145806660(struct s_145806660_0 *a1);
struct s_145806700_0 *sub_1458066e0(struct s_145806700_0 *a1);
void sub_145806700(struct s_145806700_0 *a1);

#ifdef __cplusplus
}
#endif
