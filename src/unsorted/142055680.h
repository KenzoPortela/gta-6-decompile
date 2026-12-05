#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659daf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659daf0_vtbl { FD_SLOTS_class_14659daf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659daf0_vtbl) == 32, "");
#define FD_FIELDS_class_14659daf0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14659daf0 { union { struct class_14659daf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659daf0 
#ifdef __cplusplus
struct class_14659daf0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659daf0) == 32, "");
#define s_142055680_32 class_146628a10

struct class_14659daf0;

extern const uint8_t g_14659daf0[];
extern uint64_t g_14999ec30;


#ifdef __cplusplus
}
#endif
