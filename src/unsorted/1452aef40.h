#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452aef40_1 s_140058f30_0
#define s_1452aefc0_0 s_1400919e0_0
#define s_1452aefc0_32 s_140280040_41
#define s_1452af4d0_0 s_140280040_41
#define s_1452af530_1 s_1452aefc0_33
#define s_1452af570_1 s_1452aefc0_33
#define s_1452aefc0_34 s_140049890_33
#define s_1452aefc0_35 s_14179c420_33
#define s_1452aefc0_36 s_140049890_33
#define s_1452aefc0_38 s_1400095e0_32
#define s_1452aefc0_39 s_140001830_35
#define s_1452aefc0_40 s_1400095e0_32
#define s_1452aefc0_41 s_140049890_33
#define s_1452aefc0_42 s_1452aefc0_37
#define s_1452aefc0_43 s_1400095e0_32

struct s_1452aefc0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[372];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[548];
    uint8_t f0x404_8;
    uint8_t _pad_0x405[3];
    uint8_t f0x408_8;
    uint8_t f0x409_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452aefc0_33) == 1034, "");
struct s_1452aefc0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452aefc0_37) == 40, "");

struct s_140058f30_0;
struct s_1400919e0_0;
struct s_140280040_41;
struct s_1452aefc0_33;
struct s_1452aefc0_33;

void sub_1452aef40(struct s_1452aefc0_0 *a1, struct s_1452aef40_1 *a2);
int32_t sub_1452aefc0(struct s_1452aefc0_0 *a1, uint32_t a2);
int8_t sub_1452af4d0(struct s_1452af4d0_0 *a1);
int8_t sub_1452af4f0(uint32_t a1);
int8_t sub_1452af530(void *a1, struct s_1452af530_1 *a2);
int8_t sub_1452af570(uint32_t a1, struct s_1452af570_1 *a2);

#ifdef __cplusplus
}
#endif
