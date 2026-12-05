#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145217950_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145217950_0) == 144, "");
struct s_145217970_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145217970_0) == 144, "");
struct s_1452179a0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452179a0_0) == 144, "");
#define s_1452178c0_0 class_1465fb480

#define s_1452178c0_0 class_1465fb480
struct class_1465fb480;
struct s_145217950_0;
struct s_145217970_0;
struct s_1452179a0_0;

void sub_1452178c0(struct s_1452178c0_0 *a1, void *a2);
int32_t sub_145217950(struct s_145217950_0 *a1);
float sub_145217970(struct s_145217970_0 *a1, uint64_t a2);
int32_t sub_1452179a0(struct s_1452179a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
