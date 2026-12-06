#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fcd50 \
    fn_t vf0_deleting_dtor; \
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
struct class_1465fcd50_vtbl { FD_SLOTS_class_1465fcd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fcd50_vtbl) == 88, "");
#define FD_FIELDS_class_1465fcd50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465fcd50 { union { struct class_1465fcd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fcd50 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465fcd50 * deleting_dtor(uint32_t a2); void dtor(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fcd50) == 24, "");

struct class_14659e650;
struct class_1465fcd50;
struct s_14004dc20_0;

extern const uint8_t g_1465fcd50[];
extern uint64_t g_146cf91a0;

struct class_1465fcd50 *sub_144422740(void);
void sub_144422780(uint64_t a1, struct class_1465fcd50 *a2);
int8_t class_1465fcd50__vf1(uint64_t a1, uint32_t a2);
void *class_1465fcd50__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1465fcd50__vf10(void);

#ifdef __cplusplus
}
#endif
