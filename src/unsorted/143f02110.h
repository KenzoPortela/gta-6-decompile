#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566660_vtbl { FD_SLOTS_class_146566660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566660_vtbl) == 32, "");
#define FD_FIELDS_class_146566660 \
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
struct class_146566660 { union { struct class_146566660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566660 
#ifdef __cplusplus
struct class_146566660 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566660) == 312, "");

struct class_146566660;

extern const uint8_t g_146566660[];
extern uint64_t g_14996d958;
extern uint8_t g_14996d960[];
extern uint32_t g_14996d964;
extern uint64_t g_14996d968;
extern uint8_t g_14996d970[];
extern uint8_t g_14996d9f0[];
extern uint32_t g_14996d9f4;
extern uint64_t g_14996d9f8;
extern uint8_t g_14996da00[];
extern uint8_t g_14996da80[];
extern uint32_t g_14996da84;
extern uint64_t g_14996da88;
extern uint8_t g_14996da90[];

void sub_143f02110(void);

#ifdef __cplusplus
}
#endif
