#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7f070_0 s_1400016d0_33
#define s_141b7ee30_0 s_140674c70_0
#define s_141b7f160_0 s_141939950_0
#define s_141b7ee30_33 s_141940ae0_32
#define s_141b7f0c0_0 s_141940ae0_32
#define s_141b7ee30_32 s_140001440_34
#define s_141b7f0c0_32 s_140002320_36
#define s_141b7f160_32 s_1400019e0_34
#define s_141b7f280_32 s_141939ad0_32
#define s_141b7f4e0_32 s_140567160_44
#define s_141b7f4e0_34 s_140002320_36
#define s_141b7f4e0_35 s_1400019e0_34
#define s_141b7f4e0_36 s_1400019e0_34
#define s_141940ae0_32 s_140001550_33
#define s_141939950_0 s_140003fc0_0

struct s_141b7f4e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1264];
    uint32_t f0x508_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7f4e0_33) == 1292, "");
#define s_141b7ee30_1 class_1463b7340
#define s_141b7f4e0_2 class_1463b7340

struct s_140674c70_0;
#define s_141b7ee30_1 class_1463b7340
struct class_1463b7340;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_140003fc0_0;
#define s_141b7f4e0_2 class_1463b7340
struct class_1463b7340;

int32_t sub_141b7ee30(struct s_141b7ee30_0 *a1, struct s_141b7ee30_1 *a2);
int32_t sub_141b7f050(void *a1, uint32_t a2);
int32_t sub_141b7f060(void *a1, void *a2, struct s_141b7f4e0_2 *a3, uint8_t a4);
int32_t sub_141b7f070(struct s_141b7f070_0 *a1, int16_t a2, uint8_t a3);
int32_t sub_141b7f0c0(struct s_141b7f0c0_0 *a1, void *a2);
int8_t sub_141b7f160(struct s_141b7f160_0 *a1, void *a2);
int8_t sub_141b7f260(uint32_t a1, void *a2, void *a3);
int32_t sub_141b7f280(uint64_t a1, uint32_t a2);
int32_t sub_141b7f4e0(uint64_t a1, uint64_t a2, struct s_141b7f4e0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
