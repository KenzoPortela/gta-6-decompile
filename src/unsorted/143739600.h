#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143739640_32 s_140001550_32
#define s_143739640_33 s_140003a10_33
#define s_143739640_34 s_140003fc0_33
#define s_143739640_35 s_140003a10_33

#define FD_SLOTS_class_1464ed3b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed3b0_vtbl { FD_SLOTS_class_1464ed3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed3b0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed3b0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464ed3b0 { union { struct class_1464ed3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed3b0 
#ifdef __cplusplus
struct class_1464ed3b0 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed3b0) == 24, "");

struct class_1464ed3b0;

extern const uint8_t g_1464ed3b0[];

struct class_1464ed3b0 *sub_143739600(void);
void sub_143739630(uint64_t a1, struct class_1464ed3b0 *a2);

#ifdef __cplusplus
}
#endif
