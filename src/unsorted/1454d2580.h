#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454d2580_1 s_140ef8e80_33
#define s_1454d2580_0 s_140ef8c70_34
#define s_1454d2610_0 s_1400fb5b0_0

struct s_1454d2580_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d2580_32) == 16, "");
struct s_1454d2610_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d2610_32) == 16, "");
struct s_1454d2610_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d2610_33) == 16, "");
struct s_1454d2610_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d2610_34) == 16, "");

struct s_140ef8c70_34;
struct s_140ef8e80_33;
struct s_1400fb5b0_0;

void sub_1454d2580(struct s_1454d2580_0 *a1, struct s_1454d2580_1 *a2);
void *sub_1454d2610(struct s_1454d2610_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
