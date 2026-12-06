#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f0d30_2 s_1420a0fd0_33
#define s_1427f0e00_32 s_14230bbe0_32

#define FD_SLOTS_class_1462ec240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462ec240_vtbl { FD_SLOTS_class_1462ec240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec240_vtbl) == 40, "");
#define FD_FIELDS_class_1462ec240 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint32_t f0x14_32;
struct class_1462ec240 { union { struct class_1462ec240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ec240 
#ifdef __cplusplus
struct class_1462ec240 * ctor(); struct class_1462ec240 * vf0(uint32_t a2); void vf4(struct class_1462ec240 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec240) == 24, "");

struct class_1462ec240;
struct s_1420a0fd0_33;

extern const uint8_t g_1462ec240[];
extern uint64_t g_1478acd40;
extern uint8_t g_1478acd48[];

void sub_1427f0d30(uint64_t a1, struct class_1462ec240 *a2, struct s_1427f0d30_2 *a3);
void sub_1427f0d60(struct class_1462ec240 *a1);
uint64_t sub_1427f0d70(void *a1);
void sub_1427f0df0(void);
uint64_t sub_1427f0e00(uint32_t a1);

#ifdef __cplusplus
}
#endif
