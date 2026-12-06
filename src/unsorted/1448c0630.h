#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448c0630_32 s_14004a9e0_33
#define s_1448c0690_32 s_14004a9e0_33
#define s_1448c06e0_32 s_14004a9e0_33
#define s_1448c07c0_32 s_14004a9e0_33
#define s_1448c0820_32 s_14004a9e0_33
#define s_1448c0870_32 s_14004a9e0_33

#define FD_SLOTS_class_146692120 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146692120_vtbl { FD_SLOTS_class_146692120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692120_vtbl) == 40, "");
#define FD_FIELDS_class_146692120 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146692120 { union { struct class_146692120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692120 
#ifdef __cplusplus
struct class_146692120 * ctor(); struct class_146692120 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692120) == 24, "");

struct class_14659e650;
struct class_146692120;

extern const uint8_t g_146692120[];
extern uint64_t g_146dd8690;
extern uint64_t g_146dd86d8;
extern uint64_t g_149fea5c8;
extern uint64_t g_149fea5d0;
extern uint64_t g_149fea5d8;
extern uint64_t g_149fea5e0;
extern uint64_t g_149fea5e8;
extern uint64_t g_149fea5f0;

uint64_t class_146692150__vf1(void);
struct class_14659e650 *class_146692150__vf2(void);
uint64_t class_146692150__vf3(void);
uint64_t class_146692150__vf4(void);
struct class_146692120 *sub_1448c0730(void);
void sub_1448c0760(uint64_t a1, struct class_146692120 *a2);
uint64_t class_146692120__vf1(void);
struct class_14659e650 *class_146692120__vf2(void);
uint64_t class_146692120__vf3(void);
uint64_t class_146692120__vf4(void);

#ifdef __cplusplus
}
#endif
