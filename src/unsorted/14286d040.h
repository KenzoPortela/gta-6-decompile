#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286d040_0 s_1401b20c0_0
#define s_14286d040_32 s_14003bf10_33
#define s_14286d040_33 s_1406c9970_32
#define s_14286d290_32 s_1401338a0_32

#define FD_SLOTS_class_1462f9cc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462f9cc0_vtbl { FD_SLOTS_class_1462f9cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9cc0_vtbl) == 32, "");
#define FD_FIELDS_class_1462f9cc0
struct class_1462f9cc0 { union { struct class_1462f9cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9cc0 
#ifdef __cplusplus
struct class_1462f9cc0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9cc0) == 8, "");
struct s_14286d4f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286d4f0_0) == 217, "");
#define s_14286d040_34 class_146628a10
#define s_14286d3b0_32 class_146628a10

struct class_1462f9cc0;
struct s_1401b20c0_0;
struct s_14286d4f0_0;

extern const uint8_t g_146162a38[];
extern const uint8_t g_1462f9cc0[];
extern uint16_t g_1478b19d0;

void sub_14286d040(struct s_14286d040_0 *a1);
int32_t sub_14286d290(void);
int8_t class_1462f9cc0__vf1(uint64_t a1, uint32_t a2);
void *class_1462f9cc0__vf2(uint64_t a1, void *a2);
void sub_14286d4b0(uint32_t a1, void *a2);
float sub_14286d4f0(struct s_14286d4f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
