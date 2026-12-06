#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d1570_32 s_140001550_32
#define s_1412d1570_33 s_140003a10_33
#define s_1412d1570_34 s_140003fc0_33

#define FD_SLOTS_class_1463fed70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fed70_vtbl { FD_SLOTS_class_1463fed70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fed70_vtbl) == 72, "");
#define FD_FIELDS_class_1463fed70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463fed70 { union { struct class_1463fed70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fed70 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fed70 * ctor(struct class_1463fed70 *a2); struct class_1463fed70 * ctor_2(); struct class_1463fed70 * deleting_dtor(uint32_t a2); struct class_1463fed70 * vf6(); void dtor(); void sub_1433e9d40(struct s_1413c39e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fed70) == 32, "");
#define s_1412d1570_1 class_1463fed70

struct class_1463fed70;

extern const uint8_t g_1463fed70[];


#ifdef __cplusplus
}
#endif
