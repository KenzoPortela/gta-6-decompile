#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf6340_32 s_140152a40_32
#define s_145bf63f0_0 s_1400601e0_33

struct s_145bf6340_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[1157];
    uint8_t f0x589_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf6340_0) == 1418, "");

struct class_146527878;
struct s_1400601e0_33;

void sub_145bf62f0(void);
void sub_145bf63e0(void *a1);
void sub_145bf63f0(struct s_145bf63f0_0 *a1);
uint64_t sub_145bf64a0(void *a1);
uint64_t sub_145bf6570(void *a1);

#ifdef __cplusplus
}
#endif
