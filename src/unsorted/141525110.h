#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141525140_0 s_140276430_0
#define s_1415252c0_0 s_140276430_0
#define s_140276430_0 s_14011cb40_33

struct s_141525140_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525140_32) == 16, "");
struct s_141525140_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525140_33) == 16, "");
struct s_1415251f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415251f0_0) == 24, "");
struct s_1415251f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415251f0_32) == 16, "");
struct s_1415252c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415252c0_32) == 16, "");
struct s_1415252c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415252c0_33) == 16, "");
#define s_141525110_0 class_1462064e0

#define s_141525110_0 class_1462064e0
struct class_1462064e0;
struct s_14011cb40_33;
struct s_1415251f0_0;
struct s_14011cb40_33;

void sub_141525110(struct s_141525110_0 *a1);
void sub_141525140(struct s_141525140_0 *a1, void *a2);
void *sub_1415251f0(struct s_1415251f0_0 *a1, uint64_t a2, void *a3);
void sub_1415252c0(struct s_1415252c0_0 *a1, void *a2);
void *sub_141525380(void *a1);

#ifdef __cplusplus
}
#endif
