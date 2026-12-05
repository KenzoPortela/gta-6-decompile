#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140180fe0.h"
#define s_14457fd00_32 s_140003340_34

#define FD_SLOTS_class_146631200 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146631200_vtbl { FD_SLOTS_class_146631200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631200_vtbl) == 32, "");
#define FD_SLOTS_class_146633980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146633980_vtbl { FD_SLOTS_class_146633980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633980_vtbl) == 32, "");
#define FD_FIELDS_class_146631200 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_146631200 { union { struct class_146631200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631200 
#ifdef __cplusplus
struct class_146631200 * ctor(void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9); struct class_146631200 * deleting_dtor(uint32_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631200) == 64, "");
#define FD_FIELDS_class_146633980 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_146633980 { union { struct class_146633980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633980 
#ifdef __cplusplus
void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633980) == 21, "");
#define s_14457fd00_0 class_146631240

struct class_146631200;
struct class_146631220;
struct class_146631240;
struct class_146633980;

extern const uint8_t g_146631200[];
extern const uint8_t g_146631220[];
extern const uint8_t g_146633980[];

void sub_14457fd00(struct class_146631240 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
