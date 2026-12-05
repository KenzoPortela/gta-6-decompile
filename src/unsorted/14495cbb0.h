#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495cbb0_32 s_1406ddb80_34
#define s_14495cbb0_35 s_140096f50_41
#define s_14495cbb0_36 s_140014250_35

struct s_14495cbb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cbb0_0) == 16, "");
struct s_14495cbb0_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cbb0_1) == 152, "");
struct s_14495cbb0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cbb0_33) == 48, "");
struct s_14495cbb0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cbb0_34) == 64, "");
struct s_14495cc60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cc60_32) == 56, "");

struct s_14495cbb0_0;
struct s_14495cbb0_1;

void sub_14495cbb0(struct s_14495cbb0_0 *a1, struct s_14495cbb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_14495cc60(void *a1);

#ifdef __cplusplus
}
#endif
