/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

/*****************************************************************************/
/* This is an automatically generated file. If you're not                    */
/* PublicKeyPinningService.cpp, you shouldn't be #including it.              */
/*****************************************************************************/
#include <stdint.h>
/* COMODO Certification Authority */
static const char kCOMODO_Certification_AuthorityFingerprint[] =
  "AG1751Vd2CAmRCxPGieoDomhmJy4ezREjtIZTBgZbV4=";

/* COMODO ECC Certification Authority */
static const char kCOMODO_ECC_Certification_AuthorityFingerprint[] =
  "58qRu/uxh4gFezqAcERupSkRYBlBAvfcw7mEjGPLnNU=";

/* COMODO RSA Certification Authority */
static const char kCOMODO_RSA_Certification_AuthorityFingerprint[] =
  "grX4Ta9HpZx6tSHkmCrvpApTQGo67CYDnvprLg5yRME=";

/* Comodo AAA Services root */
static const char kComodo_AAA_Services_rootFingerprint[] =
  "vRU+17BDT2iGsXvOi76E7TQMcTLXAqj0+jGPdW7L1vM=";

/* DigiCert Assured ID Root CA */
static const char kDigiCert_Assured_ID_Root_CAFingerprint[] =
  "I/Lt/z7ekCWanjD0Cvj5EqXls2lOaThEA0H2Bg4BT/o=";

/* DigiCert Assured ID Root G2 */
static const char kDigiCert_Assured_ID_Root_G2Fingerprint[] =
  "8ca6Zwz8iOTfUpc8rkIPCgid1HQUT+WAbEIAZOFZEik=";

/* DigiCert Assured ID Root G3 */
static const char kDigiCert_Assured_ID_Root_G3Fingerprint[] =
  "Fe7TOVlLME+M+Ee0dzcdjW/sYfTbKwGvWJ58U7Ncrkw=";

/* DigiCert Global Root CA */
static const char kDigiCert_Global_Root_CAFingerprint[] =
  "r/mIkG3eEpVdm+u/ko/cwxzOMo1bk4TyHIlByibiA5E=";

/* DigiCert Global Root G2 */
static const char kDigiCert_Global_Root_G2Fingerprint[] =
  "i7WTqTvh0OioIruIfFR4kMPnBqrS2rdiVPl/s2uC/CY=";

/* DigiCert Global Root G3 */
static const char kDigiCert_Global_Root_G3Fingerprint[] =
  "uUwZgwDOxcBXrQcntwu+kYFpkiVkOaezL0WYEZ3anJc=";

/* DigiCert High Assurance EV Root CA */
static const char kDigiCert_High_Assurance_EV_Root_CAFingerprint[] =
  "WoiWRyIOVNa9ihaBciRSC7XHjliYS9VwUGOIud4PB18=";

/* DigiCert TLS ECC P384 Root G5 */
static const char kDigiCert_TLS_ECC_P384_Root_G5Fingerprint[] =
  "oC+voZLIy4HLE0FVT5wFtxzKKokLDRKY1oNkfJYe+98=";

/* DigiCert TLS RSA4096 Root G5 */
static const char kDigiCert_TLS_RSA4096_Root_G5Fingerprint[] =
  "ape1HIIZ6T5d7GS61YBs3rD4NVvkfnVwELcCRW4Bqv0=";

/* DigiCert Trusted Root G4 */
static const char kDigiCert_Trusted_Root_G4Fingerprint[] =
  "Wd8xe/qfTwq3ylFNd3IpaqLHZbh2ZNCLluVzmeNkcpw=";

/* End Entity Test Cert */
static const char kEnd_Entity_Test_CertFingerprint[] =
  "VCIlmPM9NkgFQtrs4Oa5TeFcDu6MWRTKSNdePEhOgD8=";

/* GOOGLE_PIN_AE1_GoogleTrustServices */
static const char kGOOGLE_PIN_AE1_GoogleTrustServicesFingerprint[] =
  "IGnQeIPjbxiR+JteR7AkUXl7pV+19BT4x3o15saZBNE=";

/* GOOGLE_PIN_WE1_GoogleTrustServices */
static const char kGOOGLE_PIN_WE1_GoogleTrustServicesFingerprint[] =
  "kIdp6NNEd8wsugYyyIYFsi1ylMCED3hZbSR8ZFsa/A4=";

/* GOOGLE_PIN_WE2_GoogleTrustServices */
static const char kGOOGLE_PIN_WE2_GoogleTrustServicesFingerprint[] =
  "vh78KSg1Ry4NaqGDV10w/cTb9VH3BQUZoCWNa93W/EY=";

/* GOOGLE_PIN_WE3_GoogleTrustServices */
static const char kGOOGLE_PIN_WE3_GoogleTrustServicesFingerprint[] =
  "daBIAnKdRIX3bqM85I6We7wBUh0DPycNFBMvYkXGX2Q=";

/* GOOGLE_PIN_WE4_GoogleTrustServices */
static const char kGOOGLE_PIN_WE4_GoogleTrustServicesFingerprint[] =
  "O5TQDB/wa4SkRjBrQL2Aq9CG317H9MDDgpTVcrpJDa4=";

/* GOOGLE_PIN_WE5_GoogleTrustServices */
static const char kGOOGLE_PIN_WE5_GoogleTrustServicesFingerprint[] =
  "8yZxLgpR8EbO8ANRrWKAzIzz9XdlSUgtYPkXKYUlGSY=";

/* GOOGLE_PIN_WR1_GoogleTrustServices */
static const char kGOOGLE_PIN_WR1_GoogleTrustServicesFingerprint[] =
  "yDu9og255NN5GEf+Bwa9rTrqFQ0EydZ0r1FCh9TdAW4=";

/* GOOGLE_PIN_WR2_GoogleTrustServices */
static const char kGOOGLE_PIN_WR2_GoogleTrustServicesFingerprint[] =
  "YPtHaftLw6/0vnc2BnNKGF54xiCA28WFcccjkA4ypCM=";

/* GOOGLE_PIN_WR3_GoogleTrustServices */
static const char kGOOGLE_PIN_WR3_GoogleTrustServicesFingerprint[] =
  "OdSlmQD9NWJh4EbcOHBxkhygPwNSwA9Q91eounfbcoE=";

/* GOOGLE_PIN_WR4_GoogleTrustServices */
static const char kGOOGLE_PIN_WR4_GoogleTrustServicesFingerprint[] =
  "hZe1OerqJ1Pnq6F4N0gVjjpHqm037Ndf4aLLVpZZdAE=";

/* GOOGLE_PIN_WR5_GoogleTrustServices */
static const char kGOOGLE_PIN_WR5_GoogleTrustServicesFingerprint[] =
  "/RoweMyX8j8/fAaaeAIwzhWXigZDrh/J2BBJaHrjX90=";

/* GTS Root R1 */
static const char kGTS_Root_R1Fingerprint[] =
  "hxqRlPTu1bMS/0DITB1SSu0vd4u/8l8TjPgfaAp63Gc=";

/* GTS Root R2 */
static const char kGTS_Root_R2Fingerprint[] =
  "Vfd95BwDeSQo+NUYxVEEIlvkOlWY2SalKK1lPhzOx78=";

/* GTS Root R3 */
static const char kGTS_Root_R3Fingerprint[] =
  "QXnt2YHvdHR3tJYmQIr0Paosp6t/nggsEGD4QJZ3Q0g=";

/* GTS Root R4 */
static const char kGTS_Root_R4Fingerprint[] =
  "mEflZT5enoR1FuXLgYYGqnVEoZvmf9c2bVBpiOjYQ0c=";

/* GlobalSign ECC Root CA - R4 */
static const char kGlobalSign_ECC_Root_CA___R4Fingerprint[] =
  "CLOmM1/OXvSPjw5UOYbAf9GKOxImEp9hhku9W90fHMk=";

/* GlobalSign ECC Root CA - R5 */
static const char kGlobalSign_ECC_Root_CA___R5Fingerprint[] =
  "fg6tdrtoGdwvVFEahDVPboswe53YIFjqbABPAdndpd8=";

/* GlobalSign Root CA */
static const char kGlobalSign_Root_CAFingerprint[] =
  "K87oWBWM9UZfyddvDfoxL+8lpNyoUB2ptGtn0fv6G2Q=";

/* GlobalSign Root CA - R3 */
static const char kGlobalSign_Root_CA___R3Fingerprint[] =
  "cGuxAXyFXFkWm61cF4HPWX8S0srS9j0aSqN0k4AP+4A=";

/* GlobalSign Root CA - R6 */
static const char kGlobalSign_Root_CA___R6Fingerprint[] =
  "aCdH+LpiG4fN07wpXtXKvOciocDANj0daLOJKNJ4fx4=";

/* Go Daddy Class 2 CA */
static const char kGo_Daddy_Class_2_CAFingerprint[] =
  "VjLZe/p3W/PJnd6lL8JVNBCGQBZynFLdZSTIqcO0SJ8=";

/* Go Daddy Root Certificate Authority - G2 */
static const char kGo_Daddy_Root_Certificate_Authority___G2Fingerprint[] =
  "Ko8tivDrEjiY90yGasP6ZpBU4jwXvHqVvQI0GS3GNdA=";

/* GoogleBackup2048 */
static const char kGoogleBackup2048Fingerprint[] =
  "IPMbDAjLVSGntGO3WP53X/zilCVndez5YJ2+vJvhJsA=";

/* ISRG Root X1 */
static const char kISRG_Root_X1Fingerprint[] =
  "C5+lpZ7tcVwmwQIMcRtPbsQtWLABXhQzejna0wHFr8M=";

/* Starfield Class 2 CA */
static const char kStarfield_Class_2_CAFingerprint[] =
  "FfFKxFycfaIz00eRZOgTf+Ne4POK6FgYPwhBDqgqxLQ=";

/* Starfield Root Certificate Authority - G2 */
static const char kStarfield_Root_Certificate_Authority___G2Fingerprint[] =
  "gI1os/q0iEpflxrOfRBVDXqVoWN3Tz7Dav/7IT++THQ=";

/* TestSPKI */
static const char kTestSPKIFingerprint[] =
  "AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA=";

/* USERTrust ECC Certification Authority */
static const char kUSERTrust_ECC_Certification_AuthorityFingerprint[] =
  "ICGRfpgmOUXIWcQ/HXPLQTkFPEFPoDyjvH7ohhQpjzs=";

/* USERTrust RSA Certification Authority */
static const char kUSERTrust_RSA_Certification_AuthorityFingerprint[] =
  "x4QzPSC810K5/cMjb05Qm4k3Bw5zBn4lTdO/nEW/Td4=";

/* Pinsets are each an ordered list by the actual value of the fingerprint */
struct StaticFingerprints {
  // See bug 1338873 about making these fields const.
  size_t size;
  const char* const* data;
};

/* PreloadedHPKPins.json pinsets */
static const char* const kPinset_google_root_pems_Data[] = {
  kCOMODO_ECC_Certification_AuthorityFingerprint,
  kDigiCert_Assured_ID_Root_G2Fingerprint,
  kCOMODO_Certification_AuthorityFingerprint,
  kGlobalSign_ECC_Root_CA___R4Fingerprint,
  kDigiCert_Assured_ID_Root_G3Fingerprint,
  kStarfield_Class_2_CAFingerprint,
  kDigiCert_Assured_ID_Root_CAFingerprint,
  kUSERTrust_ECC_Certification_AuthorityFingerprint,
  kGlobalSign_Root_CAFingerprint,
  kGo_Daddy_Root_Certificate_Authority___G2Fingerprint,
  kGTS_Root_R3Fingerprint,
  kGTS_Root_R2Fingerprint,
  kGo_Daddy_Class_2_CAFingerprint,
  kDigiCert_Trusted_Root_G4Fingerprint,
  kDigiCert_High_Assurance_EV_Root_CAFingerprint,
  kGlobalSign_Root_CA___R6Fingerprint,
  kGlobalSign_Root_CA___R3Fingerprint,
  kGlobalSign_ECC_Root_CA___R5Fingerprint,
  kStarfield_Root_Certificate_Authority___G2Fingerprint,
  kCOMODO_RSA_Certification_AuthorityFingerprint,
  kGTS_Root_R1Fingerprint,
  kDigiCert_Global_Root_G2Fingerprint,
  kGTS_Root_R4Fingerprint,
  kDigiCert_Global_Root_CAFingerprint,
  kDigiCert_Global_Root_G3Fingerprint,
  kComodo_AAA_Services_rootFingerprint,
  kUSERTrust_RSA_Certification_AuthorityFingerprint,
};
static const StaticFingerprints kPinset_google_root_pems = {
  sizeof(kPinset_google_root_pems_Data) / sizeof(const char*),
  kPinset_google_root_pems_Data
};

static const char* const kPinset_mozilla_services_Data[] = {
  kISRG_Root_X1Fingerprint,
  kDigiCert_High_Assurance_EV_Root_CAFingerprint,
  kDigiCert_TLS_RSA4096_Root_G5Fingerprint,
  kDigiCert_Global_Root_G2Fingerprint,
  kDigiCert_TLS_ECC_P384_Root_G5Fingerprint,
  kDigiCert_Global_Root_CAFingerprint,
};
static const StaticFingerprints kPinset_mozilla_services = {
  sizeof(kPinset_mozilla_services_Data) / sizeof(const char*),
  kPinset_mozilla_services_Data
};

static const char* const kPinset_mozilla_test_Data[] = {
  kEnd_Entity_Test_CertFingerprint,
};
static const StaticFingerprints kPinset_mozilla_test = {
  sizeof(kPinset_mozilla_test_Data) / sizeof(const char*),
  kPinset_mozilla_test_Data
};

/* Chrome static pinsets */
static const char* const kPinset_test_Data[] = {
  kTestSPKIFingerprint,
};
static const StaticFingerprints kPinset_test = {
  sizeof(kPinset_test_Data) / sizeof(const char*),
  kPinset_test_Data
};

static const char* const kPinset_google_Data[] = {
  kGOOGLE_PIN_WR5_GoogleTrustServicesFingerprint,
  kGOOGLE_PIN_WE5_GoogleTrustServicesFingerprint,
  kGlobalSign_ECC_Root_CA___R4Fingerprint,
  kGOOGLE_PIN_AE1_GoogleTrustServicesFingerprint,
  kGoogleBackup2048Fingerprint,
  kGOOGLE_PIN_WE4_GoogleTrustServicesFingerprint,
  kGOOGLE_PIN_WR3_GoogleTrustServicesFingerprint,
  kGTS_Root_R3Fingerprint,
  kGTS_Root_R2Fingerprint,
  kGOOGLE_PIN_WR2_GoogleTrustServicesFingerprint,
  kGOOGLE_PIN_WE3_GoogleTrustServicesFingerprint,
  kGOOGLE_PIN_WR4_GoogleTrustServicesFingerprint,
  kGTS_Root_R1Fingerprint,
  kGOOGLE_PIN_WE1_GoogleTrustServicesFingerprint,
  kGTS_Root_R4Fingerprint,
  kGOOGLE_PIN_WE2_GoogleTrustServicesFingerprint,
  kGOOGLE_PIN_WR1_GoogleTrustServicesFingerprint,
};
static const StaticFingerprints kPinset_google = {
  sizeof(kPinset_google_Data) / sizeof(const char*),
  kPinset_google_Data
};

/* Domainlist */
struct TransportSecurityPreload {
  // See bug 1338873 about making these fields const.
  const char* mHost;
  bool mIncludeSubdomains;
  bool mTestMode;
  bool mIsMoz;
  int32_t mId;
  const StaticFingerprints* pinset;
};

/* Sort hostnames for binary search. */
static const TransportSecurityPreload kPublicKeyPinningPreloadList[] = {
  { "h8uq6ejolzmx5aupqv5jlskrttykncqm.xyz", true, false, false, -1, &kPinset_google_root_pems },
};

// Pinning Preload List Length = 1;

static const int32_t kUnknownId = -1;

static const PRTime kPreloadPKPinsExpirationTime = INT64_C(1786737441921000);
