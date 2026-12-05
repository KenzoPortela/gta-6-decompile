#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224b610_1 s_140c192b0_35

#define FD_SLOTS_class_14630eb10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14630eb10_vtbl { FD_SLOTS_class_14630eb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630eb10_vtbl) == 40, "");
#define FD_SLOTS_class_146198220 FD_SLOTS_class_14630eb10
struct class_146198220_vtbl { FD_SLOTS_class_146198220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198220_vtbl) == 40, "");
#define FD_FIELDS_class_14630eb10 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_14630eb10 { union { struct class_14630eb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630eb10 
#ifdef __cplusplus
struct class_14630eb10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630eb10) == 16, "");
#define FD_FIELDS_class_146198220 FD_FIELDS_class_14630eb10 \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_146198220 { union { struct class_146198220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198220) == 24, "");
struct s_14224b660_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224b660_32) == 18, "");

struct class_14619ab60;
struct s_140c192b0_35;

extern const uint8_t g_146198220[];
extern uint32_t g_14684c0c0;
extern uint32_t g_1474556f0;

int8_t class_14619ab60__vf0(uint64_t a1, void *a2);
void *class_14619ab60__vf1(uint64_t a1, void *a2);
int32_t class_14619ab60__vf4(void);
uint64_t class_14619ab60__vf6(uint64_t a1, uint64_t a2, void *a3);
int8_t class_146198220__vf0(uint64_t a1, void *a2);
void *class_146198220__vf1(uint64_t a1, void *a2);
void *sub_14224b730(uint64_t a1, void *a2);
void sub_14224b750(void *a1);
void sub_14224b760(void *a1);

#ifdef __cplusplus
}
#endif
