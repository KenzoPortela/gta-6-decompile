#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145864420_0 s_140a5c2e0_1
#define s_145864460_0 s_140a5c2e0_1
#define s_145864420_32 s_140bdbfb0_2
#define s_145864790_0 s_141b5b6d0_35
#define s_1458644d0_0 s_141b5b890_1
#define s_1458646b0_0 s_141b5b890_32
#define s_1458648d0_1 s_1445e5400_1
#define s_1458648d0_40 s_1445e5400_32
#define s_1458648d0_39 s_1445e5400_33
#define s_1458645b0_32 s_140007b80_0
#define s_145864670_32 s_140007b80_0
#define s_1458646b0_1 s_1445e2850_1
#define s_1458646b0_32 s_140014c50_0
#define s_145864790_1 s_1445e2850_1
#define s_145864790_32 s_140014c50_0
#define s_145864cc0_32 s_140007b80_0
#define s_141b5b890_32 s_140007b80_0
#define s_141b5b6d0_35 s_140007b80_0

struct s_145864320_1 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145864320_1) == 264, "");
struct s_145864320_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145864320_32) == 24, "");
struct s_1458648d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_32) == 24, "");
struct s_1458648d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_33) == 24, "");
struct s_1458648d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_34) == 24, "");
struct s_1458648d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_35) == 24, "");
struct s_1458648d0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_36) == 24, "");
struct s_1458648d0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_37) == 24, "");
struct s_1458648d0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_38) == 24, "");
struct s_1458648d0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_41) == 24, "");
struct s_1458648d0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458648d0_42) == 24, "");

struct s_145864320_1;
struct s_140a5c2e0_1;
struct s_140a5c2e0_1;
struct s_141b5b890_1;
struct s_140007b80_0;
struct s_1445e2850_1;
struct s_140007b80_0;
struct s_1445e2850_1;
struct s_1445e5400_1;

void sub_145864320(void *a1, struct s_145864320_1 *a2);
int8_t sub_145864420(struct s_145864420_0 *a1, void *a2);
int8_t sub_145864460(struct s_145864460_0 *a1, uint64_t a2);
void sub_1458644d0(struct s_1458644d0_0 *a1, uint64_t a2);
void sub_1458645b0(void *a1, uint64_t a2, void *a3, void *a4);
void sub_145864670(void *a1, void *a2);
uint64_t sub_1458646b0(struct s_1458646b0_0 *a1, struct s_1458646b0_1 *a2);
void sub_145864790(struct s_145864790_0 *a1, struct s_145864790_1 *a2);
void sub_1458648d0(void *a1, struct s_1458648d0_1 *a2);
void sub_145864cc0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
