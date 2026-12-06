#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e96c00_35 s_140033cc0_35
#define s_144e96c00_38 s_140033cc0_42
#define s_144e96c00_32 s_140001550_32
#define s_144e96c00_33 s_140003a10_33
#define s_144e96c00_34 s_140033cc0_34
#define s_144e96c00_36 s_140003a10_33
#define s_144e96c00_37 s_140003a10_33
#define s_144e96c00_39 s_1427a6370_32
#define s_144e96d70_16 s_140312bb0_32
#define s_144e96d70_32 s_140001550_32
#define s_144e96d70_33 s_140003a10_33
#define s_144e96e00_32 s_140001550_32
#define s_144e96e00_33 s_140003a10_33
#define s_144e96e00_34 s_144e96e00_16

#define FD_SLOTS_class_1462eb2c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462eb2c0_vtbl { FD_SLOTS_class_1462eb2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb2c0_vtbl) == 32, "");
#define FD_FIELDS_class_1462eb2c0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1462eb2c0 { union { struct class_1462eb2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb2c0 
#ifdef __cplusplus
uint64_t vf2(uint32_t a2, struct class_146202ec0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb2c0) == 32, "");
struct s_144e96db0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[2];
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e96db0_0) == 143, "");
struct s_144e96e00_16 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
    uint8_t _pad_0x8a1[7];
    uint32_t f0x8a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e96e00_16) == 2220, "");
#define s_144e96c00_2 class_146202ec0

struct class_1462eb2c0;
#define s_144e96c00_2 class_146202ec0
struct class_146202ec0;
struct s_140312bb0_32;
struct s_144e96db0_0;

extern uint8_t g_149188b98;
extern uint8_t g_149188b99;

struct s_144e96d70_16 *sub_144e96d70(void);
void sub_144e96db0(struct s_144e96db0_0 *a1, uint32_t a2);
void sub_144e96e00(uint64_t a1);

#ifdef __cplusplus
}
#endif
