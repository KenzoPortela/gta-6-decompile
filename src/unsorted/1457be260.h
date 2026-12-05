#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457be260_33 s_140001440_34
#define s_1457be3a0_32 s_141fee7a0_33
#define s_14059ed10_0 s_1400016d0_33

struct s_1457be260_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457be260_32) == 120, "");
#define s_1457be260_0 class_1463b5c60

struct s_1400016d0_33;
#define s_1457be260_0 class_1463b5c60
struct class_1463b5c60;

void sub_1457be260(struct s_1457be260_0 *a1);
void sub_1457be3a0(void *a1, struct s_14059ed10_0 *a2);

#ifdef __cplusplus
}
#endif
