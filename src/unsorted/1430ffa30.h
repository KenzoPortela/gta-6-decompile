#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430ffed0_1 s_1400016d0_33
#define s_1430ffed0_34 s_1400016d0_33
#define s_1430ffed0_36 s_1400016d0_33
#define s_1430ffed0_33 s_1400919e0_0
#define s_1430ffed0_39 s_140280040_41
#define s_1430ffed0_40 s_140280040_42
#define s_1430ffa30_34 s_141407eb0_1
#define s_1430ffed0_0 s_141407eb0_1
#define s_1431008c0_0 s_141407eb0_1
#define s_1430ffa30_0 s_1400601e0_33
#define s_1430ffa30_32 s_140001440_34
#define s_1430ffa30_36 s_140001440_34
#define s_1430ffa30_37 s_140050480_35
#define s_1430ffc90_0 s_140005030_32
#define s_1430ffca0_0 s_140005030_32
#define s_1430ffcb0_0 s_1400601e0_33
#define s_1430ffcb0_32 s_140001440_34
#define s_1430ffcb0_34 s_140001440_34
#define s_1430ffcb0_35 s_140050480_35
#define s_1430ffed0_32 s_140001440_34
#define s_1430ffed0_37 s_140014c20_0
#define s_1430ffed0_38 s_140014c20_0
#define s_1430ffed0_43 s_140c3de90_0
#define s_1430ffed0_45 s_140004850_16
#define s_1430ffed0_49 s_140004850_16
#define s_1430ffed0_50 s_140004850_16
#define s_1430ffed0_51 s_140004850_16
#define s_1430ffed0_52 s_1400019e0_34
#define s_1430ffed0_53 s_140014c20_0
#define s_1430ffed0_54 s_1400019e0_34
#define s_1431008c0_32 s_140003340_34
#define s_1409ea7e0_0 s_1400016d0_33
#define s_141408370_0 s_1409ab630_0

struct s_1430ffa30_33 {
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffa30_33) == 1840, "");
struct s_1430ffcb0_33 {
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffcb0_33) == 1840, "");
struct s_1430ffed0_41 {
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffed0_41) == 1840, "");
struct s_1430ffed0_42 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffed0_42) == 80, "");
struct s_1430ffed0_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffed0_44) == 40, "");
struct s_1430ffed0_46 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffed0_46) == 40, "");
struct s_1430ffed0_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffed0_47) == 40, "");
struct s_1430ffed0_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ffed0_48) == 40, "");
#define s_1430ffed0_55 class_1461f8040
#define s_1430ffed0_35 class_1463e5de0
#define s_1430ffa30_35 class_146628a10
#define s_1430ffcb0_36 class_146628a10

struct s_1400016d0_33;
struct s_1409ab630_0;
struct s_1400601e0_33;
struct s_140005030_32;
struct s_140005030_32;
struct s_1400601e0_33;
struct s_141407eb0_1;
struct s_1400016d0_33;
struct s_141407eb0_1;

void sub_1430ffa30(struct s_1430ffa30_0 *a1, struct s_141408370_0 *a2);
void sub_1430ffc90(struct s_1430ffc90_0 *a1);
int8_t sub_1430ffca0(struct s_1430ffca0_0 *a1);
uint64_t sub_1430ffcb0(struct s_1430ffcb0_0 *a1, uint64_t a2, struct s_1409ea7e0_0 *a3);
void sub_1430ffed0(struct s_1430ffed0_0 *a1, struct s_1430ffed0_1 *a2);
void sub_1431008c0(struct s_1431008c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
