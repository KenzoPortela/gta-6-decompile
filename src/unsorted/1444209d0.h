#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146606d70 \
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
struct class_146606d70_vtbl { FD_SLOTS_class_146606d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146606d70_vtbl) == 88, "");
#define FD_FIELDS_class_146606d70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146606d70 { union { struct class_146606d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146606d70 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146606d70) == 24, "");

struct class_146606d70;

extern const uint8_t g_146606d70[];

struct class_146606d70 *sub_1444209d0(void);
void sub_144420a10(uint64_t a1, struct class_146606d70 *a2);

#ifdef __cplusplus
}
#endif
