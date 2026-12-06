#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143396480_32 s_140070be0_32
#define s_1433965e0_16 s_140070be0_32
#define s_1433965e0_32 s_140070be0_32
#define s_143395be0_32 s_14003aff0_32
#define s_143395be0_33 s_1401aded0_32
#define s_143395be0_34 s_140691190_33
#define s_143395e70_32 s_140040480_32
#define s_143395e70_33 s_140691190_33
#define s_143395e70_34 s_140004ce0_1
#define s_1433960f0_32 s_140057c80_38
#define s_1433960f0_33 s_1401ddfc0_32
#define s_1433960f0_35 s_1400019e0_34
#define s_143396480_0 s_14016b3d0_0

struct s_143395be0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143395be0_0) == 24, "");
struct s_143395e70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143395e70_0) == 24, "");
struct s_1433960f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433960f0_0) == 100, "");
struct s_1433960f0_34 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433960f0_34) == 24, "");
struct s_143396550_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396550_0) == 120, "");
struct s_1433965e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433965e0_0) == 92, "");

struct s_143395be0_0;
struct s_143395e70_0;
struct s_1433960f0_0;
struct s_14016b3d0_0;
struct s_143396550_0;
struct s_1433965e0_0;

extern uint8_t g_1492e1a44[];
extern uint32_t g_1492e1a48;
extern uint32_t g_1492e1a4c;

void sub_143395be0(struct s_143395be0_0 *a1);
void sub_143395e70(struct s_143395e70_0 *a1);
void sub_1433960f0(struct s_1433960f0_0 *a1);
void sub_143396480(struct s_143396480_0 *a1);
void sub_143396550(struct s_143396550_0 *a1);
void sub_1433965e0(struct s_1433965e0_0 *a1);

#ifdef __cplusplus
}
#endif
