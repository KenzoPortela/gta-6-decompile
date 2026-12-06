#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14241ec60_0 s_140d8aae0_0
#define s_14241e7f0_2 s_140f345e0_36
#define s_14241e7f0_0 s_1400b2080_37
#define s_14241e7f0_32 s_140003730_35
#define s_14241e7f0_33 s_14000c2f0_34
#define s_14241ebd0_1 s_1400fd960_32
#define s_14241ec60_32 s_1400095a0_32
#define s_14241ec60_34 s_1400095a0_32
#define s_14241ec60_36 s_1400095e0_35
#define s_14241ec60_38 s_1400095e0_35
#define s_14241ec60_39 s_1400095a0_32
#define s_14241ec60_42 s_140066dc0_40
#define s_14241ec60_43 s_1400095a0_32
#define s_14241ec60_46 s_14167ac30_35
#define s_14241f340_32 s_140002320_36
#define s_140f345e0_36 s_14003aff0_32
#define s_14588adf0_0 s_1410aa2f0_34

struct s_14241ec60_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_33) == 64, "");
struct s_14241ec60_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_35) == 16, "");
struct s_14241ec60_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_37) == 16, "");
struct s_14241ec60_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_40) == 16, "");
struct s_14241ec60_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_41) == 40, "");
struct s_14241ec60_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_44) == 16, "");
struct s_14241ec60_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241ec60_45) == 40, "");

struct class_1461dcdf0;
struct class_1465ab550;
struct s_1400b2080_37;
struct s_14003aff0_32;
struct s_1400fd960_32;
struct s_140d8aae0_0;
struct s_1410aa2f0_34;

int32_t sub_14241e7d0(struct class_1461dcdf0 *a1, uint64_t a2);
void sub_14241e7f0(struct s_14241e7f0_0 *a1, struct s_14588adf0_0 *a2, struct s_14241e7f0_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14241ebd0(void *a1, struct s_14241ebd0_1 *a2);
void sub_14241ec60(struct s_14241ec60_0 *a1, uint64_t a2, void *a3, uint8_t a4);
int32_t sub_14241f340(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
