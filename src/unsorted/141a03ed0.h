#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a04010_32 s_1400095e0_35

#define FD_SLOTS_class_1461b0250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461b0250_vtbl { FD_SLOTS_class_1461b0250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0250_vtbl) == 64, "");
#define FD_FIELDS_class_1461b0250 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[200];
struct class_1461b0250 { union { struct class_1461b0250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0250 
#ifdef __cplusplus
struct class_1461b0250 * vf4(uint32_t a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0250) == 224, "");

struct class_1461a9390;
struct class_1461a9480;
struct class_1461a9af0;
struct class_1461b0250;

extern const uint8_t g_1461a9390[];
extern const uint8_t g_1461a9480[];
extern const uint8_t g_1461a9af0[];
extern const uint8_t g_1461b0250[];

struct class_1461b0250 *sub_141a03ed0(void);

#ifdef __cplusplus
}
#endif
