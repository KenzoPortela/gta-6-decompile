#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142105300_32 s_1401a1f00_32
#define s_142105300_33 s_1401a1f00_32
#define s_142105300_34 s_1401a1f00_32
#define s_142105300_35 s_1401a1f00_32

#define FD_SLOTS_class_146642000 \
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
struct class_146642000_vtbl { FD_SLOTS_class_146642000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146642000_vtbl) == 88, "");
#define FD_FIELDS_class_146642000 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146642000 { union { struct class_146642000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146642000 
#ifdef __cplusplus
int32_t vf4(); struct class_146642000 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146642000) == 24, "");

struct class_146642000;


#ifdef __cplusplus
}
#endif
