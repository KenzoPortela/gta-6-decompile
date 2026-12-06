#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a870 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671a870_vtbl { FD_SLOTS_class_14671a870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a870_vtbl) == 24, "");
#define FD_FIELDS_class_14671a870 \
    union { uint32_t f0x8_32; float f0x8_f32; };
struct class_14671a870 { union { struct class_14671a870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a870 
#ifdef __cplusplus
struct class_14671a870 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a870) == 12, "");

struct class_14659e650;
struct class_14671a870;
struct class_14671a890;

extern const uint8_t g_14671a870[];
extern const uint8_t g_14671a890[];
extern uint64_t g_146de1b30;

struct class_14671a890 *sub_144caaf60(void);
void sub_144caaf90(uint64_t a1, struct class_14671a890 *a2);
struct class_14659e650 *class_14671a890__vf2(void);

#ifdef __cplusplus
}
#endif
