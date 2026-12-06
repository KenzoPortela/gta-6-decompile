#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461adbb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461adbb0_vtbl { FD_SLOTS_class_1461adbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adbb0_vtbl) == 72, "");
#define FD_FIELDS_class_1461adbb0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1461adbb0 { union { struct class_1461adbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adbb0 
#ifdef __cplusplus
struct class_1461adbb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adbb0) == 16, "");

struct class_1461adbb0;

extern const uint8_t g_1461adbb0[];

struct class_1461adbb0 *sub_1422f2f80(void);
void sub_1422f2fb0(uint64_t a1, struct class_1461adbb0 *a2);

#ifdef __cplusplus
}
#endif
