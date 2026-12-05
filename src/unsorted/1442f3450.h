#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f3450_32 s_1401bcff0_0
#define s_1442f3520_32 s_1401bcff0_0
#define s_1442f3520_33 s_1401bcff0_0

#define FD_SLOTS_class_1465ca6d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca6d0_vtbl { FD_SLOTS_class_1465ca6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca6d0_vtbl) == 48, "");
#define FD_FIELDS_class_1465ca6d0 \
    union { uint64_t f0x8_64; struct class_1465d5760 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465ca6d0 { union { struct class_1465ca6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca6d0 
#ifdef __cplusplus
int32_t vf4(struct s_1442f3450_1 *a2); int32_t vf5(uint64_t a2, struct s_145852dd0_2 *a3); struct class_1465ca6d0 * ctor(struct class_1465d5760 *a2); void * sub_1442f3520(struct class_1465d2220 *a2); void * sub_145852ec0(struct class_1465d2220 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca6d0) == 24, "");
struct s_1442f3450_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f3450_1) == 72, "");
#define s_1442f3520_0 class_1465ca6d0
#define s_1442f3520_1 class_1465d2220
#define s_1442f3520_34 class_1465d5760

struct class_1465ca6d0;
struct class_1465d2220;
struct s_1442f3450_1;

int8_t sub_1442f34f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
