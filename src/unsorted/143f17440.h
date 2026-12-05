#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563760 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563760_vtbl { FD_SLOTS_class_146563760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563760_vtbl) == 32, "");
#define FD_FIELDS_class_146563760 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146563760 { union { struct class_146563760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563760 
#ifdef __cplusplus
struct class_146563760 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563760) == 312, "");

struct class_146563760;

extern const uint8_t g_146563760[];
extern uint64_t g_14994cc58;
extern uint8_t g_14994cc60[];
extern uint32_t g_14994cc64;
extern uint64_t g_14994cc68;
extern uint8_t g_14994cc70[];
extern uint8_t g_14994ccf0[];
extern uint32_t g_14994ccf4;
extern uint64_t g_14994ccf8;
extern uint8_t g_14994cd00[];
extern uint8_t g_14994cd80[];
extern uint32_t g_14994cd84;
extern uint64_t g_14994cd88;
extern uint8_t g_14994cd90[];

void sub_143f17440(void);

#ifdef __cplusplus
}
#endif
