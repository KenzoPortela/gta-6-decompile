#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bac770_16 s_140003a10_33
#define s_144bac770_36 s_144bac770_35
#define s_144bac770_37 s_140003340_34
#define s_144bac770_39 s_144bac770_38
#define s_144bac770_40 s_140003340_34
#define s_144bac770_41 s_140003340_34
#define s_144bac9a0_33 s_14016e410_2
#define s_144bac9a0_35 s_140003340_34
#define s_144bac9a0_36 s_140003340_34
#define s_144bac9a0_37 s_1403e20e0_32
#define s_144bac9a0_38 s_140003340_34
#define s_144bac9a0_39 s_140003340_34

struct s_144bac770_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[855];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[32];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[4];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac770_32) == 913, "");
struct s_144bac770_33 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[744];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[32];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[4];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac770_33) == 913, "");
struct s_144bac770_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac770_34) == 120, "");
struct s_144bac770_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[884];
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac770_35) == 912, "");
struct s_144bac770_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[96];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac770_38) == 124, "");
struct s_144bac9a0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[40];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac9a0_32) == 913, "");
struct s_144bac9a0_34 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac9a0_34) == 912, "");

struct s_140003a10_33;

extern uint64_t g_14a95c790;
extern uint8_t g_14a95c7b8;
extern uint8_t g_14a95c7d4[];
extern uint8_t g_14a95c7d5[];
extern uint8_t g_14a95c7d8[];
extern uint8_t g_14a95c7e0[];
extern uint8_t g_14a95cba4[];
extern uint8_t g_14a95cbb0[];
extern uint8_t g_14a95cbc0[];

struct s_144bac770_16 *sub_144bac770(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5);
int8_t sub_144bac990(void);
uint64_t sub_144bac9a0(uint32_t a1, uint8_t a2, void *a3, void *a4, uint32_t a5);
void sub_144bacb20(uint8_t a1);

#ifdef __cplusplus
}
#endif
