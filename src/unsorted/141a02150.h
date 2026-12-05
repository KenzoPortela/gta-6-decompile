#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a02150_1 s_1400016d0_33
#define s_141a02150_35 s_140026960_0
#define s_141a02150_36 s_1417ec590_47
#define s_141a02150_37 s_140049890_33
#define s_141a02150_38 s_140077e60_33

struct s_141a02150_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a02150_32) == 432, "");
struct s_141a02150_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a02150_33) == 24, "");
#define s_141a02150_34 class_146699e40

struct s_1400016d0_33;

void sub_141a02150(void *a1, struct s_141a02150_1 *a2);

#ifdef __cplusplus
}
#endif
