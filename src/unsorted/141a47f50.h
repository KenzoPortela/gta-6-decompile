#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a480a0_1 s_14041fc70_0
#define s_141a480a0_0 s_14130e080_0
#define s_141a47f70_1 s_140242ce0_33
#define s_141a47f70_33 s_140151410_33

struct s_141a47f50_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a47f50_2) == 24, "");
struct s_141a47f70_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a47f70_0) == 104, "");
struct s_141a47f70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a47f70_32) == 48, "");

struct s_141a47f50_2;
struct s_141a47f70_0;
struct s_140242ce0_33;
struct s_14130e080_0;
struct s_14041fc70_0;

void sub_141a47f50(uint64_t a1, uint64_t a2, struct s_141a47f50_2 *a3, struct s_141a47f70_1 *a4, uint32_t a5, uint64_t a6);
void sub_141a47f70(struct s_141a47f70_0 *a1, struct s_141a47f70_1 *a2, uint32_t a3, uint64_t a4);
void sub_141a480a0(struct s_141a480a0_0 *a1, struct s_141a480a0_1 *a2);

#ifdef __cplusplus
}
#endif
