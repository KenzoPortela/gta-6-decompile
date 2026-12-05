#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659da30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659da30_vtbl { FD_SLOTS_class_14659da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659da30_vtbl) == 32, "");
#define FD_FIELDS_class_14659da30 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16;
struct class_14659da30 { union { struct class_14659da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659da30 
#ifdef __cplusplus
struct class_14659da30 * vf0(uint32_t a2); void vf3(struct s_140080e00_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659da30) == 20, "");
#define s_14404b640_32 class_146628a10
#define s_14404b730_32 class_146628a10

struct class_14659da30;

extern const uint8_t g_14659da30[];
extern uint32_t g_14999e93c;

uint64_t class_14659d580__vf5(uint64_t a1, void *a2);
int32_t class_14659da30__vf1(void);

#ifdef __cplusplus
}
#endif
