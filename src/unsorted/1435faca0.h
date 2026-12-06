#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435faf40_0 s_1400016d0_33
#define s_1435faca0_1 s_14041b7e0_2
#define s_1435faca0_32 s_140067900_33
#define s_1435faca0_33 s_140001440_34
#define s_1435faca0_34 s_14112d0b0_32
#define s_1435faca0_35 s_140067900_33
#define s_1435fb000_3 s_140005a50_0
#define s_1435fb000_32 s_1400dddc0_43
#define s_1435fb000_33 s_140001440_34
#define s_1435fb000_34 s_14112d0b0_32
#define s_1435fb000_35 s_140067900_33
#define s_140312470_1 s_1400016d0_33
#define s_14041b7e0_2 s_140005a50_0

#define FD_SLOTS_class_146472b00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146472b00_vtbl { FD_SLOTS_class_146472b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472b00_vtbl) == 32, "");
#define FD_SLOTS_class_146472b20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146472b20_vtbl { FD_SLOTS_class_146472b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472b20_vtbl) == 32, "");
#define FD_SLOTS_class_146472b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146472b40_vtbl { FD_SLOTS_class_146472b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472b40_vtbl) == 32, "");
#define FD_FIELDS_class_146472b00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146472b00 { union { struct class_146472b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472b00 
#ifdef __cplusplus
int32_t vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4); struct class_146472b00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472b00) == 16, "");
#define FD_FIELDS_class_146472b20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146472b20 { union { struct class_146472b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472b20 
#ifdef __cplusplus
struct class_146472b20 * ctor(); uint64_t vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472b20) == 16, "");
#define FD_FIELDS_class_146472b40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146472b40 { union { struct class_146472b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472b40 
#ifdef __cplusplus
int32_t vf3(uint64_t a2, uint32_t a3, struct s_1435faeb0_3 *a4); struct class_146472b40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472b40) == 16, "");
struct s_1435faeb0_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435faeb0_3) == 24, "");

struct class_146472b00;
struct class_146472b20;
struct class_146472b40;
struct class_14659e650;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_1435faeb0_3;
struct s_1400016d0_33;
struct s_140005a50_0;

extern const uint8_t g_146472b00[];
extern const uint8_t g_146472b20[];
extern const uint8_t g_146472b40[];
extern uint64_t g_146b57890;
extern uint64_t g_146b578f0;
extern uint64_t g_146b57940;
extern uint64_t g_146b57c38;
extern uint64_t g_146b57c98;
extern uint64_t g_146b57d30;
extern uint64_t g_146b57fe8;

int8_t sub_1435faca0(uint32_t a1, struct s_1435faca0_1 *a2);
struct class_14659e650 *class_1464729c0__vf2(void);
struct class_14659e650 *class_1464729a0__vf2(void);
struct class_14659e650 *class_146472980__vf2(void);
struct class_14659e650 *class_146472b60__vf2(void);
struct class_146472b40 *sub_1435fae50(void);
void sub_1435fae80(uint64_t a1, struct class_146472b40 *a2);
struct class_14659e650 *class_146472b40__vf2(void);
uint64_t sub_1435faf40(struct s_1435faf40_0 *a1);
int32_t sub_1435faf70(struct s_140312470_1 *a1);
struct class_146472b20 *sub_1435fafa0(void);
void sub_1435fafd0(uint64_t a1, struct class_146472b20 *a2);
struct class_14659e650 *class_146472b20__vf2(void);
struct class_146472b00 *sub_1435fb140(void);
void sub_1435fb170(uint64_t a1, struct class_146472b00 *a2);
struct class_14659e650 *class_146472b00__vf2(void);

#ifdef __cplusplus
}
#endif
