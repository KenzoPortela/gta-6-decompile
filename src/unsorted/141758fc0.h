#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141758fc0_32 s_14003d350_38

#define FD_SLOTS_class_1465d8620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d8620_vtbl { FD_SLOTS_class_1465d8620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8620_vtbl) == 72, "");
#define FD_FIELDS_class_1465d8620 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d8620 { union { struct class_1465d8620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8620 
#ifdef __cplusplus
uint64_t vf1(struct s_141758fc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8620) == 16, "");
struct s_141758fc0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758fc0_1) == 24, "");
#define s_141758fc0_33 class_146628a10

struct class_1465ced60;
struct class_1465d8620;
struct s_141758fc0_1;

extern const uint8_t g_1465ced60[];


#ifdef __cplusplus
}
#endif
