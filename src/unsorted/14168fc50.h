#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14168ff10_0 s_140886070_0
#define s_141690020_0 s_140886070_0
#define s_141690020_33 s_140886070_32
#define s_14168ffa0_0 s_14168fc50_0
#define s_14168fc50_35 s_140194570_16
#define s_14168fc50_38 s_14014da20_64
#define s_14168fc50_39 s_14000b5b0_33
#define s_14168fc50_41 s_14082f0d0_34
#define s_141690020_32 s_140001550_32
#define s_141690020_34 s_140003a10_33
#define s_141690020_35 s_140003a10_33
#define s_141690020_36 s_140003a10_33

struct s_14168fc50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5776];
    uint64_t f0x16a0_64;
    uint64_t f0x16a8_64;
    uint8_t _pad_0x16b0[24];
    uint64_t f0x16c8_64;
    uint64_t f0x16d0_64;
    uint8_t _pad_0x16d8[24];
    uint64_t f0x16f0_64;
    uint64_t f0x16f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_0) == 5888, "");
struct s_14168fc50_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[312];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_32) == 416, "");
struct s_14168fc50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_33) == 24, "");
struct s_14168fc50_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_34) == 24, "");
struct s_14168fc50_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_36) == 1096, "");
struct s_14168fc50_37 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_37) == 952, "");
struct s_14168fc50_40 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fc50_40) == 1096, "");
struct s_14168fee0_0 {
    uint8_t _pad_0x0[5536];
    uint64_t f0x15a0_64;
    uint8_t _pad_0x15a8[612];
    uint8_t f0x180c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fee0_0) == 6157, "");
struct s_14168ff50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[260];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ff50_32) == 272, "");
struct s_14168ffa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ffa0_32) == 40, "");
struct s_14168ffa0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ffa0_33) == 24, "");

struct s_14168fc50_0;
struct s_14168fee0_0;
struct s_140886070_0;
struct s_14168fc50_0;
struct s_140886070_0;

extern uint8_t g_14a9e7c18[];
extern uint32_t g_14a9e7c20;

uint64_t sub_14168fc50(struct s_14168fc50_0 *a1);
void sub_14168fee0(struct s_14168fee0_0 *a1, uint32_t a2);
void sub_14168ff10(struct s_14168ff10_0 *a1);
void *sub_14168ff50(uint32_t a1);
uint64_t sub_14168ffa0(struct s_14168ffa0_0 *a1);
void sub_141690020(struct s_141690020_0 *a1);

#ifdef __cplusplus
}
#endif
