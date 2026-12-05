#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141586490_33 s_140003ab0_36
#define s_1415865a0_0 s_140014c20_0
#define s_1415865a0_32 s_140001550_32
#define s_1415865a0_33 s_140003a10_33
#define s_1415865a0_35 s_140977140_36

struct s_141586490_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586490_32) == 16, "");
struct s_1415865a0_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415865a0_34) == 5240, "");

struct s_140014c20_0;

void sub_141586490(void *a1);
void sub_1415865a0(struct s_1415865a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
