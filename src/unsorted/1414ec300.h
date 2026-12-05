#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ec390_33 s_140007210_32

struct s_1414ec300_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec300_32) == 12, "");
struct s_1414ec300_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec300_33) == 24, "");
struct s_1414ec390_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec390_0) == 284, "");
struct s_1414ec390_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec390_32) == 32, "");

struct s_1414ec390_0;

void sub_1414ec300(void *a1);
void sub_1414ec380(struct s_1414ec390_0 *a1, uint32_t a2);
void sub_1414ec390(struct s_1414ec390_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
