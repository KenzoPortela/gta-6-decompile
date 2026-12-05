#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f3a50_32 s_140001550_32
#define s_1419f3a50_35 s_140003a10_33
#define s_1419f3a50_36 s_140003fc0_33
#define s_1419f3a50_37 s_140003a10_33
#define s_1419f3ec0_1 s_140014c20_0
#define s_1419f3ec0_32 s_140001550_32
#define s_1419f3ec0_33 s_140003a10_33

struct s_1419f3a50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f3a50_0) == 24, "");
struct s_1419f3a50_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f3a50_1) == 140, "");
struct s_1419f3a50_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[106408];
    uint64_t f0x19fb0_64;
    uint16_t f0x19fb8_16;
    uint16_t f0x19fba_16;
    uint8_t _pad_0x19fbc[4];
    uint8_t f0x19fc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f3a50_33) == 106433, "");
struct s_1419f3a50_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f3a50_34) == 19, "");

struct s_1419f3a50_0;
struct s_1419f3a50_1;
struct s_140014c20_0;

extern uint64_t g_14ab83e38;
extern uint8_t g_14ab83e40[];

int32_t sub_1419f3a50(struct s_1419f3a50_0 *a1, struct s_1419f3a50_1 *a2);
void sub_1419f3ec0(void *a1, struct s_1419f3ec0_1 *a2);

#ifdef __cplusplus
}
#endif
