#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145718ea0_0 s_1406ca770_0
#define s_145719030_0 s_1406ca770_0
#define s_1457191d0_0 s_1406ca770_0
#define s_145718c20_0 s_140e00300_0
#define s_145719070_0 s_140e00300_0
#define s_145718ff0_0 s_140e04ea0_34
#define s_145718ff0_32 s_142d084f0_0
#define s_145718c50_16 s_140004ce0_1
#define s_145718c50_32 s_140004ce0_1
#define s_145718cb0_34 s_1401b6250_0
#define s_145718cf0_0 s_1400bf940_16
#define s_145718db0_32 s_140245e50_0
#define s_145719070_32 s_140004ce0_1
#define s_145719070_35 s_14004cb50_0
#define s_145719070_36 s_140050480_35
#define s_145719070_37 s_140245e50_32
#define s_1457191d0_32 s_140001140_32
#define s_1418b9e80_0 s_1406ca770_0

struct s_145718cb0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145718cb0_32) == 80, "");
struct s_145718cb0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145718cb0_33) == 32, "");
struct s_145719070_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719070_33) == 16, "");
struct s_145719070_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719070_34) == 96, "");
struct s_1457191d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457191d0_33) == 16, "");
#define s_145718c50_0 class_1463ca1c0

struct class_14651a0e0;
struct s_1406ca770_0;
struct s_1400bf940_16;
struct s_1406ca770_0;
struct s_140e04ea0_34;
struct s_1406ca770_0;
struct s_1406ca770_0;

void sub_145718c20(struct class_14651a0e0 *a1);
void sub_145718c50(struct class_14651a0e0 *a1);
void *sub_145718cb0(uint32_t a1, uint32_t a2);
float sub_145718cf0(struct s_145718cf0_0 *a1);
int8_t sub_145718d10(struct s_1418b9e80_0 *a1, struct s_145718ff0_0 *a2);
void *sub_145718db0(void *a1);
void *sub_145718ea0(struct s_145718ea0_0 *a1);
uint64_t sub_145718fa0(void *a1);
float sub_145718fd0(uint8_t a1);
void sub_145718ff0(struct s_145718ff0_0 *a1, void *a2, uint64_t a3);
int32_t sub_145719030(struct s_145719030_0 *a1);
void sub_145719070(struct class_14651a0e0 *a1);
uint64_t sub_145719180(void *a1, void *a2, uint8_t a3);
void *sub_1457191d0(struct s_1457191d0_0 *a1);

#ifdef __cplusplus
}
#endif
