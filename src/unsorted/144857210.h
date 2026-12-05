#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144857210_1 s_1400032a0_0
#define s_144857210_32 s_14004d0b0_0
#define s_144857410_0 s_144857210_32
#define s_144857620_0 s_144857210_32
#define s_1448576a0_0 s_144857210_32
#define s_144857740_32 s_144857210_32
#define s_144857210_33 s_140198c50_33
#define s_144857490_0 s_1400fb5b0_0
#define s_144857490_2 s_140198c50_33
#define s_144857740_33 s_140198c50_33
#define s_144857740_34 s_140198c50_33

struct s_144857410_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144857410_32) == 536, "");
struct s_144857490_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144857490_32) == 536, "");
struct s_144857490_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[516];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144857490_33) == 536, "");
struct s_144857620_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144857620_32) == 536, "");
struct s_1448576a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448576a0_32) == 536, "");

struct class_1461de810;
struct s_1400032a0_0;
struct s_14004d0b0_0;
struct s_1400fb5b0_0;
struct s_140198c50_33;
struct s_14004d0b0_0;
struct s_14004d0b0_0;

void *sub_144857410(struct s_144857410_0 *a1, uint32_t a2);
void sub_144857490(struct s_144857490_0 *a1, void *a2, struct s_144857490_2 *a3);
void *sub_144857620(struct s_144857620_0 *a1, uint32_t a2);
void sub_1448576a0(struct s_1448576a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
