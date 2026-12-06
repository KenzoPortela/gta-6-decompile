#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ba700 \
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
struct class_1461ba700_vtbl { FD_SLOTS_class_1461ba700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba700_vtbl) == 104, "");
#define FD_FIELDS_class_1461ba700 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461ba700 { union { struct class_1461ba700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba700 
#ifdef __cplusplus
int32_t sub_142329110(void *a2, uint8_t a3); int32_t vf8(uint64_t a2, uint64_t a3, void *a4, uint32_t a5); int8_t vf5(uint64_t a2, uint64_t a3); struct class_1461ba700 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba700) == 16, "");

struct class_1461ba700;

extern const uint8_t g_1461ba700[];

struct class_1461ba700 *sub_142329010(void);
void sub_142329040(uint64_t a1, struct class_1461ba700 *a2);

#ifdef __cplusplus
}
#endif
