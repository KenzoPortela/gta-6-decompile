#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314edd0_1 s_140242850_1
#define s_14314edd0_32 s_14095d620_35
#define s_14314edd0_33 s_14095d620_35

#define FD_SLOTS_class_14671a580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a580_vtbl { FD_SLOTS_class_14671a580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a580_vtbl) == 40, "");
#define FD_FIELDS_class_14671a580 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    union { uint32_t f0x1c_32; float f0x1c_f32; };
struct class_14671a580 { union { struct class_14671a580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a580 
#ifdef __cplusplus
int32_t vf2(struct s_140242850_1 *a2); int8_t vf3(struct s_140242850_1 *a2, void *a3); struct class_14671a580 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a580) == 32, "");

struct class_14671a580;
struct s_140242850_1;

extern const uint8_t g_14675554c[];
extern const uint8_t g_146755560[];
extern const uint8_t g_146755574[];


#ifdef __cplusplus
}
#endif
