#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449382a0_0 s_14036ec40_0
#define s_144937520_33 s_140060340_1
#define s_1449375c0_1 s_14001cf40_32
#define s_144937990_32 s_14001de10_33
#define s_144937990_33 s_140051bc0_1
#define s_144937990_34 s_1401a8010_41
#define s_144937990_36 s_14001de10_33
#define s_144937990_37 s_14001bfc0_32
#define s_144937990_39 s_14001de10_33
#define s_144937990_40 s_14001bfc0_32
#define s_144937da0_32 s_14001cf40_32
#define s_144937da0_33 s_14001cf40_32
#define s_144938270_2 s_140005030_32
#define s_1449382a0_33 s_140051bc0_1
#define s_1449382a0_35 s_14001de10_33
#define s_1449382a0_36 s_1401a8010_41
#define s_1449382a0_38 s_14001de10_33

struct s_144937990_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144937990_35) == 15160, "");
struct s_144937990_38 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144937990_38) == 15160, "");
struct s_144937da0_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    uint8_t _pad_0x130[744];
    union { uint32_t f0x418_32; float f0x418_f32; };
    uint8_t _pad_0x41c[880];
    uint32_t f0x78c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144937da0_0) == 1936, "");
struct s_1449382a0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449382a0_34) == 15160, "");
struct s_1449382a0_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449382a0_37) == 15160, "");
struct s_1449382a0_39 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449382a0_39) == 304, "");
struct s_1449382a0_40 {
    uint8_t _pad_0x0[1724];
    union { uint32_t f0x6bc_32; float f0x6bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449382a0_40) == 1728, "");
#define s_144937520_32 class_146696f80
#define s_1449375c0_32 class_146696f80
#define s_1449382a0_32 class_146696f80
#define s_144937520_1 class_146699020
#define s_1449382a0_1 class_146699020

struct class_146697800;
struct class_1466998a0;
struct s_14001cf40_32;
struct s_144937da0_0;
struct s_140005030_32;

void sub_144937520(struct class_146697800 *a1, struct class_1466998a0 *a2, void *a3);
void sub_1449375c0(void *a1, struct s_1449375c0_1 *a2);
uint128_t sub_144937980(void *a1, void *a2);
void sub_144937990(struct class_1466998a0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_144937c70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void sub_144937da0(struct s_144937da0_0 *a1, void *a2, struct class_1466998a0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint128_t sub_144938120(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint128_t sub_144938270(void *a1, void *a2, struct s_144938270_2 *a3);
void sub_1449382a0(struct class_146697800 *a1, struct class_1466998a0 *a2, uint64_t a3, void *a4);
uint128_t sub_1449387a0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
