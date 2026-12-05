#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141717cd0_0 s_141703e60_0
#define s_141717f20_0 s_141703e60_0
#define s_141703e60_0 s_140003fc0_0

struct s_141717990_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717990_1) == 145, "");
#define s_141717cd0_1 class_14655c898

struct s_141717990_1;
struct s_140003fc0_0;
#define s_141717cd0_1 class_14655c898
struct class_14655c898;
struct s_140003fc0_0;

void sub_141717990(uint32_t a1, struct s_141717990_1 *a2);
uint64_t sub_141717cd0(struct s_141717cd0_0 *a1, struct s_141717cd0_1 *a2, void *a3);
void sub_141717f20(struct s_141717f20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
