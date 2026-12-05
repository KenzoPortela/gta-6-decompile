#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f97a0_1 s_140a7ba40_1
#define s_1413f97a0_33 s_140003fc0_36

#define FD_SLOTS_class_1465cb900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465cb900_vtbl { FD_SLOTS_class_1465cb900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb900_vtbl) == 88, "");
#define FD_FIELDS_class_1465cb900 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465cb900 { union { struct class_1465cb900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cb900 
#ifdef __cplusplus
int8_t vf4(struct s_140a7ba40_1 *a2); struct class_1465cb900 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb900) == 24, "");
struct s_1413f97a0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f97a0_32) == 72, "");

struct class_1465cb900;
struct s_140a7ba40_1;


#ifdef __cplusplus
}
#endif
