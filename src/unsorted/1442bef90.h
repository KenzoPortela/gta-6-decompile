#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd8d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465cd8d0_vtbl { FD_SLOTS_class_1465cd8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd8d0_vtbl) == 80, "");
#define FD_FIELDS_class_1465cd8d0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1465cd8d0 { union { struct class_1465cd8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd8d0 
#ifdef __cplusplus
struct class_1465cd8d0 * ctor(); uint64_t vf6(struct s_140212470_32 *a2); void vf7(struct s_140212470_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd8d0) == 16, "");

struct class_1465cd8d0;

struct class_1465cd8d0 *sub_1442bef90(void);

#ifdef __cplusplus
}
#endif
