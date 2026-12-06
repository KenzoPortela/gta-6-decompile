#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e40210_32 s_140001830_35

struct s_143e40210_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e40210_2) == 16, "");
#define s_143e40210_0 class_146558760

struct class_146558760;
struct s_143e40210_2;

uint64_t sub_143e40210(struct class_146558760 *a1, void *a2, struct s_143e40210_2 *a3);

#ifdef __cplusplus
}
#endif
