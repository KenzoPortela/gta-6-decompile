#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b2bd0_32 s_140359540_33

#define FD_SLOTS_class_1465ab680 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1465ab680_vtbl { FD_SLOTS_class_1465ab680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab680_vtbl) == 104, "");
#define FD_FIELDS_class_1465ab680 \
    uint8_t _pad_0x8[4]; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1465ab680 { union { struct class_1465ab680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab680 
#ifdef __cplusplus
int8_t vf7(); int8_t vf8(); int8_t vf9(); uint64_t vf1(); void * vf12(void *a2, void *a3); void vf2(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab680) == 64, "");

struct class_1465ab680;


#ifdef __cplusplus
}
#endif
