#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db82d0_32 s_140001550_32
#define s_144db82d0_33 s_140003a10_33
#define s_144db82d0_34 s_14011b010_33
#define s_144db82d0_35 s_140003a10_33
#define s_144db82d0_36 s_140003a10_33
#define s_144db82d0_37 s_140003a10_33

struct s_144db8180_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db8180_32) == 24, "");

struct class_1465603a8;
struct class_14667a140;

void sub_144db8290(void *a1);
void sub_144db82a0(void *a1, void *a2);
void sub_144db82d0(void *a1);
void sub_144db8400(struct class_14667a140 *a1, void *a2);

#ifdef __cplusplus
}
#endif
