#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461e0690 \
    fn_t vf0;
struct class_1461e0690_vtbl { FD_SLOTS_class_1461e0690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0690_vtbl) == 8, "");
#define FD_FIELDS_class_1461e0690 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1461e0690 { union { struct class_1461e0690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0690 
#ifdef __cplusplus
int8_t sub_1417f6a30(uint32_t a2, uint32_t a3); struct class_1461e0690 * ctor(); uint64_t vf0(struct s_140014c20_0 *a2); void * sub_142474be0(struct class_146393b60 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0690) == 32, "");
#define s_1417f6a30_0 class_1461e0690

struct class_1461e0690;

extern const uint8_t g_1461ecfa0[];
extern uint64_t g_1475df010;

void *sub_1417f6ba0(uint32_t a1, uint32_t a2);
uint64_t sub_1417f6cf0(void *a1, uint32_t a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
