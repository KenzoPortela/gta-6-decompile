#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc82a0_1 s_1400016d0_33
#define s_142dc8680_0 s_140306380_0
#define s_142dc8d00_34 s_140545aa0_1
#define s_142dc82a0_32 s_1405fdec0_35
#define s_142dc82a0_33 s_140003340_34
#define s_142dc82a0_34 s_140007210_32
#define s_142dc82a0_35 s_1401f7500_47
#define s_142dc82a0_36 s_140003340_34
#define s_142dc8680_32 s_140001550_32
#define s_142dc8680_34 s_1404184a0_51
#define s_142dc8680_35 s_140003a10_33
#define s_142dc8680_36 s_140003a10_33
#define s_142dc8680_37 s_140003a10_33
#define s_142dc8680_38 s_140003a10_33
#define s_142dc8680_40 s_140003a10_33
#define s_142dc8680_41 s_140003a10_33
#define s_142dc8680_42 s_140001550_33
#define s_142dc8680_43 s_140003c30_33
#define s_142dc8680_44 s_140003a10_33
#define s_142dc8680_45 s_140003a10_33
#define s_142dc8680_46 s_140003a10_33
#define s_142dc8680_48 s_140003730_35
#define s_142dc8680_49 s_140001440_34
#define s_142dc8680_50 s_1401eaf20_40
#define s_142dc8680_51 s_140003a10_33
#define s_142dc8680_52 s_140003a10_33
#define s_142dc8d00_32 s_140001550_32
#define s_142dc8d00_33 s_140003a10_33
#define s_140545aa0_0 s_1400016d0_33

struct s_142dc82a0_0 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint8_t _pad_0x670[269];
    uint8_t f0x77d_8;
    uint8_t _pad_0x77e[4202];
    uint32_t f0x17e8_32;
    uint8_t _pad_0x17ec[140];
    uint8_t f0x1878_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc82a0_0) == 6265, "");
struct s_142dc82a0_2 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[967];
    uint8_t f0x4a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc82a0_2) == 1192, "");
struct s_142dc8680_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8680_33) == 7864, "");
struct s_142dc8680_39 {
    uint8_t _pad_0x0[6176];
    uint32_t f0x1820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8680_39) == 6180, "");
struct s_142dc8680_47 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8680_47) == 152, "");
struct s_142dc8d00_0 {
    uint8_t _pad_0x0[5670];
    uint16_t f0x1626_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8d00_0) == 5672, "");

struct s_1400016d0_33;
struct s_142dc82a0_0;
struct s_1400016d0_33;
struct s_142dc82a0_2;
struct s_140306380_0;
struct s_142dc8d00_0;

extern uint64_t g_147c332f0;
extern uint32_t g_147c332f8;
extern uint32_t g_147c332fc;
extern uint64_t g_147c33300;
extern uint64_t g_147c33310;
extern uint64_t g_147c33318;
extern uint8_t g_147c33320[];
extern uint32_t g_147c33328;

void sub_142dc82a0(struct s_142dc82a0_0 *a1, struct s_142dc82a0_1 *a2, struct s_142dc82a0_2 *a3);
void sub_142dc8680(struct s_142dc8680_0 *a1);
uint64_t sub_142dc8cf0(void);
int32_t sub_142dc8d00(struct s_142dc8d00_0 *a1, struct s_140545aa0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
