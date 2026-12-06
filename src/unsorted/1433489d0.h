#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433489d0_0 s_1415b81c0_32
#define s_143348b20_32 s_143100960_32
#define s_143348b20_33 s_140014c20_0
#define s_143348b20_36 s_140003340_34
#define s_143348b20_37 s_14001a900_38
#define s_143348b20_38 s_14000e2a0_37
#define s_143348b20_39 s_140001550_33
#define s_143348fd0_0 s_14024a9a0_32
#define s_143348fd0_32 s_140001550_33
#define s_143348fd0_33 s_140001140_32
#define s_143348fd0_34 s_14002cd70_41
#define s_143348fd0_35 s_14024a9a0_32
#define s_143348fd0_36 s_14024a9a0_32
#define s_143348fd0_37 s_140036d30_32
#define s_143348fd0_38 s_14002cd70_41
#define s_143348fd0_39 s_14002cd70_41
#define s_143348fd0_40 s_140036d30_32
#define s_143348fd0_41 s_14002cd70_41
#define s_143348fd0_42 s_14002cd70_41
#define s_143348fd0_43 s_14002cd70_41
#define s_143348fd0_44 s_140036d30_32
#define s_143348fd0_45 s_1400f2190_33
#define s_143348fd0_46 s_14003eee0_32
#define s_143348fd0_47 s_140004850_16
#define s_143348fd0_50 s_14000e2a0_37
#define s_143348fd0_52 s_1400ca9a0_35
#define s_143348fd0_53 s_140068c00_35
#define s_143348fd0_54 s_140068c00_35

struct s_143348b20_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348b20_1) == 56, "");
struct s_143348b20_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348b20_34) == 128, "");
struct s_143348b20_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348b20_35) == 24, "");
struct s_143348fd0_48 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348fd0_48) == 104, "");
struct s_143348fd0_49 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348fd0_49) == 52, "");
struct s_143348fd0_51 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348fd0_51) == 49, "");
struct s_14334a6f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14334a6f0_0) == 29, "");
struct s_14334a6f0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[7];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14334a6f0_2) == 36, "");

struct s_1415b81c0_32;
struct s_143348b20_1;
struct s_14024a9a0_32;
struct s_14334a6f0_0;
struct s_14334a6f0_2;

extern uint32_t g_14856e4a4;
extern uint32_t g_14856e4a8;

void sub_1433489d0(struct s_1433489d0_0 *a1, uint32_t a2, uint32_t a3);
void sub_143348b20(void *a1, struct s_143348b20_1 *a2, uint32_t a3, uint32_t a4);
void sub_143348fd0(struct s_143348fd0_0 *a1, uint64_t a2, uint32_t a3);
void sub_14334a6f0(struct s_14334a6f0_0 *a1, uint32_t a2, struct s_14334a6f0_2 *a3);

#ifdef __cplusplus
}
#endif
