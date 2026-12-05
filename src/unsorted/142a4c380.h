#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4c3e0_33 s_140101200_32
#define s_142a4c4e0_1 s_140540620_32

#define FD_SLOTS_class_146315f60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146315f60_vtbl { FD_SLOTS_class_146315f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315f60_vtbl) == 72, "");
#define FD_FIELDS_class_146315f60 \
    uint8_t f0x8_8;
struct class_146315f60 { union { struct class_146315f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315f60 
#ifdef __cplusplus
int8_t vf8(struct s_140540620_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315f60) == 9, "");
struct s_142a4c3e0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4c3e0_1) == 32, "");
struct s_142a4c3e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4c3e0_32) == 40, "");

struct class_146315f60;
struct class_146318ee0;
struct s_142a4c3e0_1;
struct s_140540620_32;

extern const uint8_t g_146315f60[];
extern uint32_t g_14696f800;
extern uint32_t g_147bc7d00;

int8_t class_146318ee0__vf0(uint64_t a1, void *a2);
void *class_146318ee0__vf1(uint64_t a1, void *a2);
int32_t class_146318ee0__vf4(void);
void sub_142a4c450(void *a1, uint8_t a2);
int8_t class_146315f60__vf0(uint64_t a1, void *a2);
void *class_146315f60__vf1(uint64_t a1, void *a2);
void sub_142a4c4f0(void *a1);
void sub_142a4c500(void *a1);

#ifdef __cplusplus
}
#endif
