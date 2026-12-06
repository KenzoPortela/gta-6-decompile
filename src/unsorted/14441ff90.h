#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14441ff90_32 s_140001550_32
#define s_14441ff90_33 s_140003a10_33
#define s_14441ff90_34 s_140003fc0_33
#define s_144420010_32 s_140001550_32
#define s_144420010_33 s_140003a10_33
#define s_144420010_34 s_140003fc0_33

#define FD_SLOTS_class_146607250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146607250_vtbl { FD_SLOTS_class_146607250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607250_vtbl) == 88, "");
#define FD_FIELDS_class_146607250 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[4];
struct class_146607250 { union { struct class_146607250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607250 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146607250) == 40, "");

struct class_146607250;

extern const uint8_t g_146607250[];

struct class_146607250 *sub_14441ff90(void);
void sub_144420010(uint64_t a1, struct class_146607250 *a2);

#ifdef __cplusplus
}
#endif
