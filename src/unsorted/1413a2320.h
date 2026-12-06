#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a2320_1 s_14001cf20_0
#define s_1413a2320_33 s_1400019e0_34
#define s_1413a2450_0 s_140003fc0_0
#define s_1413a2450_32 s_140001550_32
#define s_1413a2450_33 s_140003fc0_33
#define s_1413a2450_34 s_140003a10_33

#define FD_SLOTS_class_1463feaa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463feaa0_vtbl { FD_SLOTS_class_1463feaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463feaa0_vtbl) == 72, "");
#define FD_FIELDS_class_1463feaa0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463feaa0 { union { struct class_1463feaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463feaa0 
#ifdef __cplusplus
struct class_1463feaa0 * ctor(struct class_1463feaa0 *a2, uint8_t a3); struct class_1463feaa0 * ctor_2(); struct class_1463feaa0 * deleting_dtor(uint32_t a2); struct class_1463feaa0 * vf6(uint8_t a2); void dtor(); void vf4(struct s_14007cb10_16 *a2); void vf5(struct s_14001cf20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463feaa0) == 24, "");
#define s_1413a2450_1 class_1463feaa0
#define s_1413a2320_32 class_146628a10

struct class_1463feaa0;
struct s_14001cf20_0;
struct s_140003fc0_0;

extern uint64_t g_14875e2e8;

struct s_1413a2450_0 *sub_1413a2450(struct s_1413a2450_0 *a1, struct class_1463feaa0 *a2);

#ifdef __cplusplus
}
#endif
