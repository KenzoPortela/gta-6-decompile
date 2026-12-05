#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425561f0_1 s_1400016d0_33
#define s_142555dd0_0 s_140886070_0
#define s_142556130_0 s_140886070_0
#define s_1425561a0_0 s_140886070_0
#define s_142555dd0_32 s_140886070_32
#define s_142556130_32 s_140886070_32
#define s_142556130_33 s_140986130_32
#define s_142555dd0_1 s_141146e20_1
#define s_142555f10_0 s_140096f50_45
#define s_142556260_0 s_142555f10_0
#define s_142556260_1 s_142555f10_0
#define s_142556010_32 s_14071dfd0_35
#define s_142556060_32 s_140007210_32
#define s_1425561d0_0 s_14003d350_40

struct s_142556060_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[240];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142556060_0) == 276, "");
struct s_1425560d0_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[5];
    uint8_t f0x10d_8;
    uint8_t _pad_0x10e[2];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425560d0_0) == 276, "");

struct class_1465a8b10;
struct s_140886070_0;
struct s_141146e20_1;
struct s_140096f50_45;
struct s_142556060_0;
struct s_1425560d0_0;
struct s_140886070_0;
struct s_140886070_0;
struct s_14003d350_40;
struct s_1400016d0_33;
struct s_140096f50_45;
struct s_140096f50_45;

void sub_142555dd0(struct s_142555dd0_0 *a1, struct s_142555dd0_1 *a2);
struct s_142555f10_0 *sub_142555f10(struct s_142555f10_0 *a1, void *a2);
void *sub_142556010(uint32_t a1);
uint64_t sub_142556060(struct s_142556060_0 *a1, uint32_t a2);
void sub_1425560d0(struct s_1425560d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_142556130(struct s_142556130_0 *a1, uint32_t a2);
void sub_1425561a0(struct s_1425561a0_0 *a1);
void sub_1425561d0(struct s_1425561d0_0 *a1);
void *sub_1425561f0(struct class_1465a8b10 *a1, struct s_1425561f0_1 *a2);
void sub_142556260(struct s_142556260_0 *a1, struct s_142556260_1 *a2);

#ifdef __cplusplus
}
#endif
