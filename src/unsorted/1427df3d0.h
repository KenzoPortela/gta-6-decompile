#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f4ee0 \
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
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1462f4ee0_vtbl { FD_SLOTS_class_1462f4ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4ee0_vtbl) == 224, "");
#define FD_SLOTS_class_1462f4fc0 FD_SLOTS_class_1462f4ee0
struct class_1462f4fc0_vtbl { FD_SLOTS_class_1462f4fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4fc0_vtbl) == 224, "");
#define FD_FIELDS_class_1462f4ee0 \
    uint8_t _pad_0x8[24]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1462f4ee0 { union { struct class_1462f4ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4ee0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462f4ee0 * ctor(); uint64_t vf14(uint64_t a2); void vf27(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4ee0) == 48, "");
#define FD_FIELDS_class_1462f4fc0 FD_FIELDS_class_1462f4ee0
struct class_1462f4fc0 { union { struct class_1462f4fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4fc0 
#ifdef __cplusplus
int8_t vf1(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4fc0) == 48, "");

struct class_1462f4fc0;

extern const uint8_t g_1462f4fc0[];

struct class_1462f4fc0 *sub_1427df3d0(void);
void sub_1427df410(uint64_t a1, struct class_1462f4fc0 *a2);

#ifdef __cplusplus
}
#endif
