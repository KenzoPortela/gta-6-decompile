#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d890_vtbl { FD_SLOTS_class_14671d890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d890_vtbl) == 40, "");
#define FD_FIELDS_class_14671d890 \
    uint8_t _pad_0x8[8];
struct class_14671d890 { union { struct class_14671d890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d890) == 16, "");

struct class_14671d890;

extern const uint8_t g_14671d890[];

struct class_14671d890 *sub_144cac560(void);
void sub_144cac5a0(uint64_t a1, struct class_14671d890 *a2);

#ifdef __cplusplus
}
#endif
