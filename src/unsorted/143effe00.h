#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566aa0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566aa0_vtbl { FD_SLOTS_class_146566aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566aa0_vtbl) == 32, "");
#define FD_FIELDS_class_146566aa0 \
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
struct class_146566aa0 { union { struct class_146566aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566aa0 
#ifdef __cplusplus
struct class_146566aa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566aa0) == 312, "");

struct class_146566aa0;

extern const uint8_t g_146566aa0[];
extern uint64_t g_149971120;
extern uint8_t g_149971128[];
extern uint32_t g_14997112c;
extern uint64_t g_149971130;
extern uint8_t g_149971138[];
extern uint8_t g_1499711b8[];
extern uint32_t g_1499711bc;
extern uint64_t g_1499711c0;
extern uint8_t g_1499711c8[];
extern uint8_t g_149971248[];
extern uint32_t g_14997124c;
extern uint64_t g_149971250;
extern uint8_t g_149971258[];

void sub_143effe00(void);

#ifdef __cplusplus
}
#endif
