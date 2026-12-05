#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f5470_32 s_1400016d0_33
#define s_1417f5470_37 s_140034e90_1
#define s_1417f5470_36 s_140075a70_38
#define s_1417f5470_39 s_140075a70_38
#define s_1417f6410_0 s_1400b3550_1
#define s_1417f5470_0 s_1413fe010_0
#define s_1417f5470_38 s_140003340_34
#define s_1417f5470_41 s_14000b810_32
#define s_1417f5470_42 s_14002cb00_32
#define s_1417f5470_43 s_140da82e0_42
#define s_1417f6410_1 s_140001550_33

struct s_1417f5470_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[204];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5470_33) == 244, "");
struct s_1417f5470_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5470_34) == 24, "");
struct s_1417f5470_35 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5470_35) == 104, "");
struct s_1417f5470_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5470_40) == 136, "");
#define s_1417f5470_44 class_146699e40

struct s_1413fe010_0;
struct s_1400b3550_1;
struct s_140001550_33;

void sub_1417f5470(struct s_1417f5470_0 *a1);
void sub_1417f6410(struct s_1417f6410_0 *a1, struct s_1417f6410_1 *a2, uint64_t a3);
void sub_1417f65d0(uint32_t a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
