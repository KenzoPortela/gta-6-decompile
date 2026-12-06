#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143738a60_32 s_140001550_32
#define s_143738a60_33 s_140003a10_33
#define s_143738a60_34 s_140003fc0_33
#define s_143738ad0_32 s_140001550_32
#define s_143738ad0_33 s_140003a10_33
#define s_143738ad0_34 s_140003fc0_33

#define FD_SLOTS_class_1464ed4d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed4d0_vtbl { FD_SLOTS_class_1464ed4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed4d0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed4d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ed4d0 { union { struct class_1464ed4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed4d0 
#ifdef __cplusplus
struct s_140003340_34 * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed4d0) == 16, "");

struct class_1464ed4d0;

extern const uint8_t g_1464ed4d0[];

struct class_1464ed4d0 *sub_143738a60(void);
void sub_143738ad0(uint64_t a1, struct class_1464ed4d0 *a2);

#ifdef __cplusplus
}
#endif
