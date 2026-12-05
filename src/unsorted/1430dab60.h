#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430dab60_34 s_141a1f700_0
#define s_1430dab60_32 s_140014650_34
#define s_1430dab60_33 s_140014650_34
#define s_1430dab60_35 s_140014650_34
#define s_1430dadd0_32 s_140001550_32
#define s_1430dadd0_33 s_1400189b0_35
#define s_1430dadd0_34 s_140001550_33
#define s_1430dadd0_35 s_140001550_33
#define s_1430dadd0_36 s_140001550_33

struct s_1430dab60_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430dab60_2) == 17, "");
struct s_1430dadd0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[64];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430dadd0_0) == 96, "");

struct class_14655f2f0;
struct s_1430dab60_2;
struct s_1430dadd0_0;

extern uint32_t g_147f0a9d0;
extern uint32_t g_147f0a9d4;
extern uint32_t g_147f0a9d8;
extern uint32_t g_147f0a9dc;
extern uint32_t g_147f0a9e0;
extern uint32_t g_147f0a9e4;

int8_t sub_1430dab60(struct class_14655f2f0 *a1, uint32_t a2, struct s_1430dab60_2 *a3, uint64_t a4);
void sub_1430dadd0(struct s_1430dadd0_0 *a1, struct class_14655f2f0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
