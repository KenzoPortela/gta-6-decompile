#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431344e0_0 s_1406ed890_0
#define s_1431344e0_1 s_1400095e0_32
#define s_1431344e0_32 s_14003aff0_32
#define s_1406ed890_0 s_140003fc0_0

#define FD_SLOTS_class_14671cde0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671cde0_vtbl { FD_SLOTS_class_14671cde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cde0_vtbl) == 40, "");
#define FD_FIELDS_class_14671cde0 \
    uint8_t _pad_0x8[24]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[12];
struct class_14671cde0 { union { struct class_14671cde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cde0 
#ifdef __cplusplus
struct class_14671cde0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cde0) == 48, "");

struct s_140003fc0_0;
struct s_1400095e0_32;

extern const uint8_t g_14671cde0[];

void sub_1431344e0(struct s_1431344e0_0 *a1, struct s_1431344e0_1 *a2);

#ifdef __cplusplus
}
#endif
