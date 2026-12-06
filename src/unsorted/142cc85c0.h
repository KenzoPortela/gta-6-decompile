#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc85c0_32 s_140001550_32
#define s_142cc85c0_33 s_140003a10_33
#define s_142cc85c0_34 s_140003fc0_33

#define FD_SLOTS_class_146364a20 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146364a20_vtbl { FD_SLOTS_class_146364a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146364a20_vtbl) == 168, "");
#define FD_FIELDS_class_146364a20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[140]; \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146364a20 { union { struct class_146364a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146364a20 
#ifdef __cplusplus
uint64_t vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146364a20) == 160, "");

struct class_146364a20;

extern const uint8_t g_146364a20[];

struct class_146364a20 *sub_142cc85c0(void);

#ifdef __cplusplus
}
#endif
